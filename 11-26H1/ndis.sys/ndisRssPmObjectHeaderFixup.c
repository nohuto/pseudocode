/*
 * XREFs of ndisRssPmObjectHeaderFixup
 * Callers:
 *     ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 *     ndisMSetPowerManagementCapabilities
 * Callees:
 *     WPP_RECORDER_SF_qsDDs
 */

char __fastcall ndisRssPmObjectHeaderFixup(
        const char *a1,
        unsigned __int8 *a2,
        __int64 a3,
        char a4,
        unsigned __int16 a5)
{
  unsigned __int8 v6; // si
  __int64 v7; // rdx
  char result; // al
  char v11; // cl
  unsigned __int16 v12; // cx
  int v13; // [rsp+20h] [rbp-38h]

  v6 = a3;
  v7 = *a2;
  result = 0;
  if ( (_BYTE)v7 != (_BYTE)a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, v7, a3, 0x79u, v13, (char)a2, a1, a3, v7, a1);
    }
    *a2 = v6;
    result = 1;
  }
  v11 = a2[1];
  if ( v11 != a4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, v7, a3, 0x7Au, v13, (char)a2, a1, a4, v11, a1);
    }
    a2[1] = a4;
    result = 1;
  }
  v12 = *((_WORD *)a2 + 1);
  if ( v12 < a5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, v7, a3, 0x7Bu, v13, (char)a2, a1, a5, v12, a1);
    }
    *((_WORD *)a2 + 1) = a5;
    return 1;
  }
  return result;
}
