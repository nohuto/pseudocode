/*
 * XREFs of DpiCallDrvSetBrightness
 * Callers:
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiCallDrvSetBrightness(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  int v4; // edi
  __int64 v5; // r11
  __int16 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // esi
  bool v12; // zf
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v21; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  v4 = a2;
  v5 = 0LL;
  v7 = *(_WORD *)(v2 + 4818);
  v8 = 32LL;
  if ( v7 == 2 )
  {
    v3 = v2 + 4816;
  }
  if ( v7 == 1 )
  {
    v5 = v2 + 4816;
  }
  if ( !v3 )
  {
    goto LABEL_30;
  }
  v9 = v2 + 4848;
  v10 = 32LL;
  if ( v7 == 2 )
  {
    v10 = v2 + 4848;
  }
  if ( !*(_QWORD *)v10 )
  {
LABEL_30:
    if ( !v5 )
    {
      return 3221225659LL;
    }
    v9 = v2 + 4848;
    v21 = 32LL;
    if ( v7 == 1 )
    {
      v21 = v2 + 4848;
    }
    if ( !*(_QWORD *)v21 )
    {
      return 3221225659LL;
    }
  }
  v11 = *(unsigned __int8 *)(v2 + 4536);
  if ( !v3 )
  {
    goto LABEL_10;
  }
  if ( v7 == 2 )
  {
    v8 = v9;
  }
  if ( *(_QWORD *)v8 )
  {
    v12 = v7 == 2;
  }
  else
  {
LABEL_10:
    v12 = v7 == 1;
  }
  v13 = 40LL;
  if ( v12 )
  {
    v13 = v2 + 4856;
  }
  LOBYTE(v9) = v4;
  v14 = v2 + 4824;
  v15 = 8LL;
  if ( v12 )
  {
    v15 = v14;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))v13)(*(_QWORD *)v15, v9);
  v19 = v16;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqtq_EtwWriteTransfer(v17, &EventBrightness, v18, a1, v11, v4, v16);
  }
  return v19;
}
