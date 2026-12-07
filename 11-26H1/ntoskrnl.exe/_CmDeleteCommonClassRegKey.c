/*
 * XREFs of _CmDeleteCommonClassRegKey
 * Callers:
 *     _CmDeleteInstallerClassRegKey
 *     _CmDeleteInterfaceClassRegKey
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteCommonClassRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmDeleteCommonClassRegKey(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-61h]
  _DWORD v14[4]; // [rsp+40h] [rbp-41h] BYREF
  int v15; // [rsp+50h] [rbp-31h]
  int v16; // [rsp+54h] [rbp-2Dh]
  char v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]

  memset_0(v14, 0, 0x58uLL);
  if ( (unsigned __int8)a3 == 32 )
  {
    v6 = 2;
  }
  else
  {
    if ( (unsigned __int8)a3 != 64 )
    {
      return (unsigned int)-1073741811;
    }
    v6 = 4;
  }
  v7 = *(_QWORD *)(a1 + 504);
  v15 = a3;
  v16 = 0;
  v17 = 1;
  v18 = 0;
  if ( v7 )
  {
    v8 = guard_dispatch_icall_no_overrides(a1, a2, v6, 12LL, 1, v14);
    if ( v8 == -1073741822 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( v8 == -1073741536 )
      {
        return v14[0];
      }
      if ( v8 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v9 = CmDeleteCommonClassRegKeyWorker(a1, a2, v15, v16, v17);
  v10 = v9;
  if ( !v7 )
  {
    return v10;
  }
  v14[0] = v9;
  LODWORD(v13) = 2;
  v11 = guard_dispatch_icall_no_overrides(a1, a2, v6, 12LL, v13, v14);
  if ( v11 == -1073741822 )
  {
    return v10;
  }
  if ( v11 == -1073741536 )
  {
    return v14[0];
  }
  if ( v11 )
  {
    return (unsigned int)-1073741595;
  }
  return v10;
}
