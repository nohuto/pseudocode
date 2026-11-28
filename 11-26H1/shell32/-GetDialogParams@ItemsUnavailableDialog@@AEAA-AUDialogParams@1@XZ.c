/*
 * XREFs of ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x18041A714
 * Callers:
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x18041A234 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ItemsUnavailableDialog::GetDialogParams(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // r14
  int v6; // edi
  char v7; // bp
  char v8; // r15
  int v9; // esi
  int v10; // eax
  int v11; // eax
  int v12; // edi
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  if ( (v2 & 0x20) != 0 )
  {
    v6 = 9754;
    v7 = 0;
    v8 = 1;
    v9 = 9752;
    if ( (v2 & 2) != 0 )
    {
      v10 = (4 * (*(_DWORD *)(a1 + 16) & 1)) | 0x2619;
    }
    else
    {
      if ( (v2 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v10 = 9758;
    }
  }
  else
  {
    v8 = 0;
    if ( (v2 & 0x10) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    v11 = *(_DWORD *)(a1 + 16);
    if ( (v11 & 2) != 0 )
    {
      v9 = 9750;
      v7 = 1;
      v12 = 2 * (*(_DWORD *)(a1 + 16) & 1);
      v10 = v12 | 0x2610;
      v6 = v12 | 0x2611;
    }
    else
    {
      v7 = 0;
      if ( (v11 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v10 = 9748;
      v3 = 1;
      v6 = 9749;
      v9 = 9751;
    }
  }
  *(_BYTE *)a2 = v7;
  *(_BYTE *)(a2 + 1) = v3;
  *(_BYTE *)(a2 + 2) = v8;
  *(_BYTE *)(a2 + 3) = 0;
  *(_DWORD *)(a2 + 4) = v10;
  result = a2;
  *(_DWORD *)(a2 + 8) = v6;
  *(_DWORD *)(a2 + 12) = v9;
  *(_DWORD *)(a2 + 16) = 9751;
  return result;
}
