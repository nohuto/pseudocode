/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x14012B140
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x14012AF40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  __int16 v8; // r8
  int v9; // eax
  char v10; // dl
  int v11; // eax
  bool v12; // zf
  __int64 result; // rax
  bool v14; // zf
  int v15; // ecx
  bool v16; // zf
  int v17; // eax
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+50h] [rbp-10h]

  v19 = 0;
  v2 = *(_DWORD *)(a1 + 312);
  v18 = 0LL;
  if ( v2 > 0x13 )
    return 3221225659LL;
  v3 = 524801;
  if ( !_bittest(&v3, v2) )
    return 3221225659LL;
  switch ( *(_DWORD *)(a1 + 1180) )
  {
    case 1:
LABEL_4:
      if ( *(_BYTE *)(a1 + 801) == 2
        && (*(_DWORD *)(a1 + 808) & 1) != 0
        && *(_DWORD *)(a1 + 812) >= 0x10u
        && *(_DWORD *)(a1 + 816) >= 0x4Au
        && (unsigned int)(*(_DWORD *)(a1 + 844) - 3) <= 1
        && (*(_BYTE *)(a1 + 828) & *(_BYTE *)(a1 + 856) & 3) == 3 )
      {
        goto LABEL_53;
      }
      goto LABEL_5;
    case 8:
      if ( *(_BYTE *)(a1 + 801) != 2
        || (*(_DWORD *)(a1 + 808) & 1) == 0
        || *(_DWORD *)(a1 + 812) < 0x10u
        || *(_DWORD *)(a1 + 816) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 844) - 3) > 1 )
      {
        goto LABEL_5;
      }
      v16 = (*(_DWORD *)(a1 + 856) & 1) == 0;
      break;
    case 9:
      goto LABEL_4;
    case 0xE:
      if ( *(_BYTE *)(a1 + 801) != 2
        || (*(_DWORD *)(a1 + 808) & 1) == 0
        || *(_DWORD *)(a1 + 812) < 0x10u
        || *(_DWORD *)(a1 + 816) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 844) - 3) > 1 )
      {
        goto LABEL_5;
      }
      v16 = (*(_BYTE *)(a1 + 852) & 1) == 0 || (*(_BYTE *)(a1 + 828) & 3) != 3;
      break;
    default:
      goto LABEL_7;
  }
  if ( !v16 )
  {
LABEL_53:
    v4 = 4096;
    goto LABEL_6;
  }
LABEL_5:
  v4 = 0;
LABEL_6:
  *(_DWORD *)(a1 + 1188) = v4 | *(_DWORD *)(a1 + 1188) & 0xFFFFEFFF;
LABEL_7:
  v5 = *(_DWORD *)(a1 + 1188);
  if ( (v5 & 0x4000) != 0 && (v5 & 0x1000) == 0 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Interface AOAC capability was revoked");
  v6 = *(_DWORD *)(a1 + 1188);
  if ( (v6 & 0x1000) != 0 )
    *(_DWORD *)(a1 + 1188) = v6 | 0x4000;
  v7 = DWORD1(v18);
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v9 = *(_DWORD *)(a1 + 808);
  LODWORD(v18) = 1311360;
  v10 = v9 & 1;
  if ( (v9 & 1) != 0 )
  {
    v7 = DWORD1(v18) | 1;
    DWORD1(v18) |= 1u;
  }
  if ( v8 == 2 )
  {
    if ( (v9 & 4) == 0 )
      goto LABEL_14;
    v14 = (v9 & 0x200) == 0;
  }
  else
  {
    if ( (v9 & 8) == 0 )
      goto LABEL_14;
    v14 = (v9 & 0x800) == 0;
  }
  if ( !v14 )
  {
    v17 = 516;
    if ( v8 != 2 )
      v17 = 2056;
    v10 = 1;
    DWORD1(v18) = v17 | v7;
  }
LABEL_14:
  v11 = *(_DWORD *)(a1 + 828);
  if ( v8 == 2 )
    v12 = (v11 & 1) == 0;
  else
    v12 = (v11 & 2) == 0;
  if ( v12 )
  {
    result = 3221225659LL;
    if ( !v10 )
      return result;
  }
  else
  {
    DWORD2(v18) |= (v8 != 2) + 1;
  }
  result = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v18, 20, 0LL);
  if ( (int)result >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 1188);
    if ( (v15 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 860) = 2;
      *(_DWORD *)(a1 + 1188) = v15 | 0x400;
    }
  }
  return result;
}
