/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180149250
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180149330 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Details; // ebx
  unsigned int v7; // ecx
  GUID *v8; // rdx
  __int64 v9; // rax
  const struct _ITEMID_CHILD *v10; // rdx
  CBitBucket *v11; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  Details = 0;
  v7 = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  while ( v7 < 6 )
  {
    v8 = off_1805EF150[v7];
    if ( a2->pid == v8[1].Data1 )
    {
      v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&v8->Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&v8->Data1 )
        v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)v8->Data4;
      if ( !v9 )
      {
        v10 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
        v11 = (CBitBucket *)(*((_QWORD *)this + 3) + 8LL);
        memset(&pVar, 0, sizeof(pVar));
        Details = CBitBucket::GetDetailsEx(v11, v10, a2, &pVar);
        if ( Details >= 0 )
        {
          Details = VariantToPropVariant(&pVar, a3);
          VariantClear(&pVar);
        }
        return (unsigned int)Details;
      }
    }
    ++v7;
  }
  return (unsigned int)Details;
}
