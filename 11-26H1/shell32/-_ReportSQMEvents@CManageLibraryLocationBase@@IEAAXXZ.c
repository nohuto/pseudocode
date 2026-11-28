/*
 * XREFs of ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x180521C10
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x180521084 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18052156C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x18051FE04 (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 */

void __fastcall CManageLibraryLocationBase::_ReportSQMEvents(CManageLibraryLocationBase *this)
{
  __int64 i; // rdi
  int v3; // r8d
  unsigned int j; // edx
  __int64 v5; // rcx
  BOOL v6; // eax
  __int64 k; // rdi
  int v8; // r8d
  unsigned int m; // edx
  __int64 v10; // rcx
  BOOL v11; // eax
  int DefaultSaveType; // eax
  unsigned int n; // r9d
  __int64 v14; // rdx
  BOOL v15; // ecx
  bool v16; // zf
  unsigned int ii; // edx
  __int64 v18; // rcx
  BOOL v19; // eax
  _OWORD v20[2]; // [rsp+20h] [rbp-89h] BYREF
  _DWORD v21[16]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v22[20]; // [rsp+80h] [rbp-29h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 78); i = (unsigned int)(i + 1) )
  {
    memset_0(v21, 0, sizeof(v21));
    v3 = *((_DWORD *)this + i + 14);
    for ( j = 0; j < 4; ++j )
    {
      v5 = 2LL * j;
      v6 = v3 == j;
      v21[2 * v5 + 2] = v6;
      v21[2 * v5] = 1;
    }
    WinSqmAddToStream(0LL, 6180LL, 4LL, v21);
  }
  for ( k = 0LL; (unsigned int)k < *((_DWORD *)this + 79); k = (unsigned int)(k + 1) )
  {
    memset_0(v21, 0, sizeof(v21));
    v8 = *((_DWORD *)this + k + 46);
    for ( m = 0; m < 4; ++m )
    {
      v10 = 2LL * m;
      v11 = v8 == m;
      v21[2 * v10 + 2] = v11;
      v21[2 * v10] = 1;
    }
    WinSqmAddToStream(0LL, 6181LL, 4LL, v21);
  }
  memset_0(v22, 0, sizeof(v22));
  DefaultSaveType = CManageLibraryLocationBase::_GetDefaultSaveType((__int64)this);
  for ( n = 0; n < 5; ++n )
  {
    v14 = 2LL * n;
    v15 = DefaultSaveType == n;
    v22[2 * v14 + 2] = v15;
    v22[2 * v14] = 1;
  }
  WinSqmAddToStream(0LL, 6179LL, 5LL, v22);
  v16 = *((_DWORD *)this + 13) == 0;
  memset(v20, 0, sizeof(v20));
  for ( ii = 0; ii < 2; ++ii )
  {
    v18 = ii;
    v19 = !v16 == ii;
    DWORD2(v20[v18]) = v19;
    LODWORD(v20[v18]) = 1;
  }
  WinSqmAddToStream(0LL, 6182LL, 2LL, v20);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
}
