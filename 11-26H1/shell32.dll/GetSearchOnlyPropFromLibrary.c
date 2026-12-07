/*
 * XREFs of GetSearchOnlyPropFromLibrary
 * Callers:
 *     CommitLibraryChanges
 * Callees:
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetBool
 */

__int64 __fastcall GetSearchOnlyPropFromLibrary(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // rax
  int v5; // edi
  unsigned int i; // ebx
  __int64 v7; // rax
  BOOL v8; // eax
  int v9; // ecx
  __int64 *v11; // [rsp+30h] [rbp-20h] BYREF
  struct ILocationDescription *v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-10h] BYREF

  v1 = *a1;
  v2 = 1;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 **))(v1 + 96))(
         a1,
         32LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11) < 0 )
  {
    goto LABEL_5;
  }
  v13 = 0;
  IPropertyStore_GetBool(v11, (__int64)&PKEY_IsSearchOnlyItem, (BOOL *)&v13);
  if ( v13 )
  {
    v2 = 3;
  }
  (*(void (**)(void))(*v11 + 16))();
  if ( v2 == 1 )
  {
LABEL_5:
    v4 = *a1;
    v13 = 0;
    if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v4 + 104))(a1, &v13) >= 0 && v13 )
    {
      v5 = 0;
      for ( i = 0; i < v13; ++i )
      {
        v7 = *a1;
        v12 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v7 + 112))(a1, i, &v12) >= 0 )
        {
          v8 = IsSearchOnlyLocation(v12);
          v9 = v5 + 1;
          if ( !v8 )
          {
            v9 = v5;
          }
          v5 = v9;
          (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      if ( v5 == v13 )
      {
        return 3;
      }
      else
      {
        return (unsigned int)(v5 != 0) + 1;
      }
    }
  }
  return v2;
}
