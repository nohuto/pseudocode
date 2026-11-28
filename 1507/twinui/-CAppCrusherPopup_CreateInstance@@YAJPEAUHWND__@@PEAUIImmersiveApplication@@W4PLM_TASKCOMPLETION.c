/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CBA04
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801CB5EC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x1801CB90C (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  CAppCrusherPopup *v8; // rbx
  CAppCrusherPopup *v11; // rax
  CAppCrusherPopup *v12; // rax
  int v13; // esi

  v8 = 0LL;
  *a6 = 0LL;
  v11 = (CAppCrusherPopup *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 && (v12 = CAppCrusherPopup::CAppCrusherPopup(v11), (v8 = v12) != 0LL) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*((_QWORD *)v12 + 2) + 24LL))(
            (__int64)v12 + 16,
            a1,
            a2,
            a3,
            a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CAppCrusherPopup *, GUID *, _QWORD *))v8)(
              v8,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              a6);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CAppCrusherPopup *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v13;
}
