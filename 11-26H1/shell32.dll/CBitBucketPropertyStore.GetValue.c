/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  unsigned int v7; // ecx
  __int64 *v8; // rdx
  __int64 v9; // rax
  const ITEMIDLIST *v10; // rdx
  unsigned __int64 v11; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  Details = 0;
  v7 = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  while ( v7 < 6 )
  {
    v8 = (__int64 *)off_1805EF150[v7];
    if ( a2->pid == *((_DWORD *)v8 + 4) )
    {
      v9 = *(_QWORD *)&a2->fmtid.Data1 - *v8;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v8 )
      {
        v9 = *(_QWORD *)a2->fmtid.Data4 - v8[1];
      }
      if ( !v9 )
      {
        v10 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        v11 = *((_QWORD *)this + 3) + 8LL;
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
