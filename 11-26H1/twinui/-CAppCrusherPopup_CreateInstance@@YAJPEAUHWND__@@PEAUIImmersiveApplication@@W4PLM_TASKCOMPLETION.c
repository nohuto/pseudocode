/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180142C20
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x180142324 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x18014272C (--$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppCrusherPopup@@@12@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        CAppCrusherPopup *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  CAppCrusherPopup *v10; // rbx
  int v11; // edi
  CAppCrusherPopup *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  v6 = a6;
  *a6 = 0LL;
  Microsoft::WRL::Details::Make<CAppCrusherPopup,>(&v13);
  v10 = v13;
  if ( v13 )
  {
    v11 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, _QWORD, __int64))(*((_QWORD *)v13 + 5) + 48LL))(
            (char *)v13 + 40,
            0LL,
            a2,
            a3,
            a4);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CAppCrusherPopup *, GUID *, _QWORD *))v10)(
              v10,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              v6);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(CAppCrusherPopup *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v11;
}
