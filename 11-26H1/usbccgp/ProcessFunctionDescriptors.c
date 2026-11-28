/*
 * XREFs of ProcessFunctionDescriptors @ 0x14002384C
 * Callers:
 *     InvokeDeviceClassCallback @ 0x140028C0C (InvokeDeviceClassCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     CleanFunctionDescriptorArray @ 0x1400140A4 (CleanFunctionDescriptorArray.c)
 *     ProcessCallbackData @ 0x14002364C (ProcessCallbackData.c)
 *     ValidateCallbackData @ 0x140023984 (ValidateCallbackData.c)
 */

__int64 __fastcall ProcessFunctionDescriptors(__int64 a1, char *P, unsigned int a3, char **a4, unsigned int *a5)
{
  __int64 v7; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  signed int v14; // edi
  int v15; // edx
  signed int Src; // [rsp+28h] [rbp-30h]
  signed int Srca; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v7 = a3;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 88);
  *a5 = 0;
  v14 = ValidateCallbackData(v12, v11, P, v7);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Src = v14;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v13,
        8,
        10,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        Src);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v14, 0, -1610612727, 1179403074, *(void **)(a1 + 48), Size);
LABEL_8:
    CleanFunctionDescriptorArray(P, a3);
    return (unsigned int)v14;
  }
  v14 = ProcessCallbackData(a1, a4, a5, P, a3);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Srca = v14;
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v15,
        8,
        11,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        Srca);
    }
    goto LABEL_8;
  }
  return (unsigned int)v14;
}
