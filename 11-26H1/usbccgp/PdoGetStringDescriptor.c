/*
 * XREFs of PdoGetStringDescriptor @ 0x14002B1B8
 * Callers:
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 * Callees:
 *     GetStringDescriptor @ 0x140001134 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dqd @ 0x140013A74 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall PdoGetStringDescriptor(__int64 a1, char a2, unsigned __int16 a3, _QWORD *a4, _DWORD *a5)
{
  int v9; // edx
  _DWORD *Pool2; // rsi
  int StringDescriptor; // ebx
  int v12; // ecx
  _DWORD *v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r9d
  int v19; // [rsp+20h] [rbp-38h]

  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 4LL, 1130525525LL);
  if ( !Pool2 )
  {
    StringDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_3;
    v18 = 41;
    goto LABEL_15;
  }
  while ( 1 )
  {
    StringDescriptor = GetStringDescriptor(*(_QWORD *)(a1 + 232), a2, a3, Pool2, 4u);
    if ( StringDescriptor >= 0 )
    {
      if ( *(_BYTE *)Pool2 <= 4u )
      {
        StringDescriptor = -1073741668;
        goto LABEL_3;
      }
      v13 = (_DWORD *)ExAllocatePool2(64LL, *(unsigned __int8 *)Pool2, 1130525525LL);
      if ( v13 )
      {
        StringDescriptor = GetStringDescriptor(*(_QWORD *)(a1 + 232), a2, a3, v13, *(unsigned __int8 *)Pool2);
        if ( StringDescriptor >= 0 )
        {
          if ( *(_BYTE *)Pool2 == *(_BYTE *)v13 )
          {
            v12 = *(unsigned __int8 *)Pool2;
            goto LABEL_4;
          }
          StringDescriptor = -1073741668;
        }
        ExFreePoolWithTag(v13, 0x43627355u);
        goto LABEL_3;
      }
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_3;
      v18 = 43;
LABEL_15:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v9, 8, v18, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids);
      goto LABEL_3;
    }
    if ( a3 == 1033 )
      break;
    a3 = 1033;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dqd(*(_QWORD *)(a1 + 392), v15, v16, v17, v19);
LABEL_3:
  v12 = 0;
  v13 = 0LL;
LABEL_4:
  *a4 = v13;
  *a5 = v12;
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x43627355u);
  return (unsigned int)StringDescriptor;
}
