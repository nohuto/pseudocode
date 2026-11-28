/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18001518C
 * Callers:
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180014A10 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180014B70 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x1800D42E0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18035F8D0 (--0TabletModeController@@QEAA@XZ.c)
 *     _lambda_06846bfbed645d11f4b231498416cee2_::operator() @ 0x18035FCF0 (_lambda_06846bfbed645d11f4b231498416cee2_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  int v2; // ebx
  int v3; // edi
  LSTATUS ValueW; // eax
  int v5; // ecx
  bool v6; // sf
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  DWORD v8; // [rsp+70h] [rbp+18h] BYREF
  DWORD v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = 4;
  v2 = 0;
  v8 = 0;
  v3 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
             L"ConvertibleSlateModeChanged",
             0x10000012u,
             &v8,
             &v7,
             &v9);
  v5 = ValueW;
  if ( !ValueW )
  {
    if ( v8 == 4 )
    {
      if ( v7 > 1 )
        goto LABEL_4;
      v5 = 0;
      LOBYTE(v3) = v7 == 1;
    }
    else
    {
      if ( v9 != 4 || (unsigned __int16)(v7 - 48) > 1u )
        goto LABEL_4;
      v5 = 0;
      LOBYTE(v3) = (_WORD)v7 == 49;
    }
LABEL_3:
    v6 = v5 < 0;
    if ( v5 <= 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  if ( ValueW != 234 )
    goto LABEL_3;
LABEL_4:
  v6 = 1;
LABEL_5:
  if ( !v6 )
  {
    if ( v3 )
    {
      *(_DWORD *)this = *((_DWORD *)this + 1);
      LOBYTE(v2) = GetSystemMetrics(8195) == 0;
      *((_DWORD *)this + 1) = v2;
    }
  }
}
