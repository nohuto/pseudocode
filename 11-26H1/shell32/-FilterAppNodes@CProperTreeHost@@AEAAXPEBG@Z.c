/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803B1248
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18014C110 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1803B10F8 (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 i; // rdi
  unsigned __int64 j; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const WCHAR *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-38h] BYREF

  if ( !*a2 )
  {
    CProperTreeHost::ClearAppNodesFilter(this);
    return;
  }
  for ( i = 0LL; i < *((_QWORD *)this + 77); ++i )
  {
    for ( j = 0LL; ; ++j )
    {
      v6 = *((_QWORD *)this + 76);
      if ( j >= *(_QWORD *)(v6 + 40 * i + 16) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 52) + 64LL))(
          *((_QWORD *)this + 52),
          *(_QWORD *)(v6 + 40 * i));
        goto LABEL_18;
      }
      v7 = *(_QWORD *)(v6 + 40 * i + 8);
      v8 = *(_QWORD *)(v7 + 24 * j + 8);
      if ( v8 != -1 )
      {
        v10 = *(const WCHAR **)(v7 + 24 * j);
        if ( v10 )
          goto LABEL_13;
        goto LABEL_12;
      }
      v9 = *(_QWORD *)(v7 + 24 * j);
      if ( !v9 )
      {
        LODWORD(v8) = 0;
LABEL_12:
        v10 = &pszStart;
        goto LABEL_13;
      }
      do
        ++v8;
      while ( *(_WORD *)(v9 + 2 * v8) );
      v10 = *(const WCHAR **)(v7 + 24 * j);
LABEL_13:
      if ( CompareStringOrdinal(v10, v8, a2, -1, 0) == 2 )
        break;
    }
    v11 = *((_QWORD *)this + 52);
    v12 = *((_QWORD *)this + 76);
    v13 = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v11 + 96LL))(
           v11,
           *(_QWORD *)(v12 + 40 * i),
           0LL,
           &v13) < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
        *((_QWORD *)this + 52),
        *(_QWORD *)(*((_QWORD *)this + 76) + 40 * i),
        0LL,
        0LL,
        0LL);
LABEL_18:
    ;
  }
}
