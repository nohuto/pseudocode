/*
 * XREFs of ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 * Callers:
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_DDZ
 */

__int64 __fastcall ndisValidateLWMiniportDriverCharacteristicsHeader(
        const struct _NDIS_LWM_DRIVER_CHARACTERISTICS *a1,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r11
  const GUID *v3; // rax
  int v4; // r10d
  __int64 v6; // r8
  const GUID *v7; // rdx
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-58h]

  v2 = *((_BYTE *)a1 + 4);
  v3 = (const GUID *)&unk_1400FF0C0;
  v4 = *((unsigned __int8 *)a1 + 5);
  v6 = v4 | (v2 << 16);
  while ( 1 )
  {
    v7 = &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids;
    if ( v3 == &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids )
    {
      break;
    }
    if ( (_DWORD)v6 == v3->Data1 )
    {
      LOBYTE(v7) = v3->Data2;
      if ( HIBYTE(v3->Data2) == 1 )
      {
        v8 = *(unsigned __int8 *)a1;
        if ( (_BYTE)v8 == 0xC7 && *((_WORD *)a1 + 1) >= 0x78u && *((_BYTE *)a1 + 1) )
        {
          *a2 = (unsigned __int8)v7;
          return 0LL;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDDDDDD(WPP_GLOBAL_Control->AutoLogContext, (__int64)v7, v8, 0xFu, v10, 199, 1, v2, v4);
          }
          return 3221291013LL;
        }
      }
      break;
    }
    v3 = (const GUID *)((char *)v3 + 8);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v7,
      v6,
      0xEu,
      v10,
      v2,
      v4,
      (unsigned __int16 *)a1 + 8);
  }
  return 3221291012LL;
}
