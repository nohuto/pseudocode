/*
 * XREFs of GetConfigDescriptor @ 0x140027208
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C7FC (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     WPP_RECORDER_SF_dD @ 0x140012B80 (WPP_RECORDER_SF_dD_ea_140012B80.c)
 *     WPP_RECORDER_SF_ddd @ 0x140012C5C (WPP_RECORDER_SF_ddd_ea_140012C5C.c)
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 */

__int64 __fastcall GetConfigDescriptor(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int ConfigDescriptor; // ebx
  unsigned int i; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-30h]
  void *Src; // [rsp+28h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  size_t v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = a2;
  v14 = 0;
  v13 = 0;
  ConfigDescriptor = -1073741823;
  LODWORD(v15) = 0;
  for ( i = 1; i <= 3; ++i )
  {
    ConfigDescriptor = TryGetConfigDescriptor(a1, (_BYTE)v2, (unsigned int)&v14, (unsigned int)&v13, (__int64)&v15);
    if ( (ConfigDescriptor & 0x80000000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = i;
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v6,
          1,
          28,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          Src);
      }
      return ConfigDescriptor;
    }
    if ( i >= 3 )
    {
      if ( v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dD(*(_QWORD *)(a1 + 1368), v6, v7, v8, v10, (int)Src);
        LODWORD(Size) = v15;
        RecordStartFailData(a1, ConfigDescriptor, v13, -1610612730, 1128552006, *(void **)(a1 + 48), Size);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Size) = ConfigDescriptor;
          LODWORD(Src) = 3;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x1Fu,
            (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
            Src,
            Size);
        }
        LODWORD(Size) = v15;
        RecordStartFailData(a1, ConfigDescriptor, v13, -1610612735, 1195590726, *(void **)(a1 + 48), Size);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v2;
        WPP_RECORDER_SF_ddd(
          *(_QWORD *)(a1 + 1368),
          v6,
          v7,
          0x1Du,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
      }
      v14 = 0;
    }
  }
  return ConfigDescriptor;
}
