/*
 * XREFs of PiDmListInitEnumCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmAddCacheReferenceForObject
 *     PiDmListAddObject
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 */

__int64 __fastcall PiDmListInitEnumCallback(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v3; // eax
  void *v6; // rcx
  PVOID Pool2; // rax
  __int64 v8; // rax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  int ObjectProperty; // eax
  unsigned int v12; // ebx
  unsigned __int16 *v13; // rdx
  int v14; // eax
  _DWORD *v15; // rsi
  int v17; // [rsp+60h] [rbp-39h] BYREF
  int v18; // [rsp+64h] [rbp-35h] BYREF
  PVOID P; // [rsp+68h] [rbp-31h] BYREF
  wchar_t v20[40]; // [rsp+70h] [rbp-29h] BYREF

  v3 = 1024;
  v18 = 0;
  v17 = 1024;
  P = 0LL;
  *a3 = 0;
  while ( 1 )
  {
    if ( v3 > *(_DWORD *)(a2 + 8) )
    {
      v6 = *(void **)a2;
      *(_DWORD *)(a2 + 8) = v3;
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'ZpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a2 + 8), 'ZpnP');
      *(_QWORD *)a2 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v8 = *(int *)(a2 + 12);
    v9 = *(_DWORD *)(a1 + 28);
    v10 = *(_QWORD *)(a1 + 16);
    v17 = 0;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       v10,
                       v9,
                       0LL,
                       0LL,
                       PiDmListDefs[5 * v8 + 4],
                       &v18,
                       *(void **)a2,
                       *(_DWORD *)(a2 + 8),
                       (__int64)&v17,
                       0);
    v12 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    v3 = v17;
  }
  if ( ObjectProperty == -1073741275 )
  {
    return 0;
  }
  else if ( ObjectProperty >= 0 )
  {
    if ( v18 == 13 )
    {
      PnpStringFromGuid(*(const GUID **)a2, v20);
      v13 = v20;
    }
    else
    {
      if ( v18 != 18 )
      {
        return v12;
      }
      v13 = *(unsigned __int16 **)a2;
    }
    v14 = PiDmAddCacheReferenceForObject(PiDmListDefs[5 * *(int *)(a2 + 12)], v13, &P);
    v15 = P;
    v12 = v14;
    if ( v14 >= 0 )
    {
      PiDmListAddObject(*(_DWORD *)(a2 + 12), (__int64)P, (struct _KTHREAD *)a1, 0LL);
    }
    if ( v15 )
    {
      PiDmRemoveCacheReferenceForObject(v15[7], *((_WORD **)v15 + 2));
      PiDmObjectRelease(v15);
    }
  }
  return v12;
}
