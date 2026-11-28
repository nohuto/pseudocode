/*
 * XREFs of ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x180371260
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180370040 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180370138 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180371810 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180371AE4 (-_CanShowMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180373098 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x180373354 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 *     ?_GetNextSegment@CMVPEditControl@@AEAAHPEBGPEAU_charrange@@@Z @ 0x1803735B0 (-_GetNextSegment@CMVPEditControl@@AEAAHPEBGPEAU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803769E0 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::PreCreate(CMVPEditControl *this)
{
  CMVPEditControl *v1; // r15
  unsigned int CanShowMCComplete; // r12d
  __int64 v4; // rdi
  int v5; // esi
  int v6; // r13d
  __int64 v7; // rdi
  const WCHAR *v8; // rbx
  int v9; // eax
  void *v10; // rcx
  PWSTR v11; // rsi
  struct _charrange v13; // [rsp+48h] [rbp-69h] BYREF
  PWSTR psz; // [rsp+50h] [rbp-61h] BYREF
  LPVOID v15[4]; // [rsp+58h] [rbp-59h] BYREF
  struct _charrange v16; // [rsp+78h] [rbp-39h] BYREF
  int v17; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v18[20]; // [rsp+8Ch] [rbp-25h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-11h]

  v1 = (CMVPEditControl *)((char *)this - 328);
  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete((CMVPEditControl *)((char *)this - 328));
  if ( !CanShowMCComplete )
  {
    v4 = *((_QWORD *)this + 16);
    *((_BYTE *)this + 376) |= 2u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    v5 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8));
    if ( v6 > 0 )
    {
      do
      {
        memset_0(v18, 0, 0x44uLL);
        v7 = *((_QWORD *)this + 8);
        v17 = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               (unsigned int)v5,
               &v17,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct _charrange *))v19)(
                 v19,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v16) >= 0 )
          {
            if ( (int)MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v15, (const struct MVPTOKENDATA *)(*(_QWORD *)&v16 + 24LL)) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)this + 16) + 56LL))(
                *((_QWORD *)this + 16),
                v15[0],
                1LL);
              MVPTOKENDATA::Destroy(v15);
            }
            CMVPToken::Release(*(CMVPToken **)&v16);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ++v5;
      }
      while ( v5 < v6 );
    }
    CMVPEditControl::_UpdateCurrentText(v1);
    CMVPEditControl::_GetCurrentSegmentRange(v1, &v13, 0);
    v8 = (const WCHAR *)*((_QWORD *)this + 37);
    v9 = lstrlenW(v8);
    v16.cpMin = 0;
    CMVPEditControl::_GetEndOfTokenString(v1, v8, 0, v9 + 1, &v16.cpMax, 0LL, 0LL);
    do
    {
      if ( v16.cpMin < v16.cpMax
        && (v13.cpMin < v16.cpMin || v13.cpMax > v16.cpMax)
        && (int)_AllocStringWorker<CTLocalAllocPolicy>(
                  v10,
                  (unsigned int)(v16.cpMax - v16.cpMin),
                  (const unsigned __int16 *)(*((_QWORD *)this + 37) + 2LL * v16.cpMin),
                  v16.cpMax - v16.cpMin,
                  1LL,
                  (void **)&psz) >= 0 )
      {
        v11 = psz;
        StrTrimW(psz, L" \t");
        (*(void (__fastcall **)(_QWORD, PWSTR, __int64))(**((_QWORD **)this + 16) + 56LL))(
          *((_QWORD *)this + 16),
          v11,
          1LL);
        LocalFree(v11);
      }
    }
    while ( (unsigned int)CMVPEditControl::_GetNextSegment(v1, *((const unsigned __int16 **)this + 37), &v16) );
  }
  return CanShowMCComplete;
}
