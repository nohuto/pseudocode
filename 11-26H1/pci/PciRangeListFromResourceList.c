/*
 * XREFs of PciRangeListFromResourceList @ 0x140094C98
 * Callers:
 *     PciProgramIoArbiter @ 0x140094300 (PciProgramIoArbiter.c)
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

__int64 __fastcall PciRangeListFromResourceList(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        PRTL_RANGE_LIST InvertedRangeList)
{
  __int64 v6; // rbx
  unsigned __int8 *v8; // r14
  int v9; // eax
  int v10; // ecx
  NTSTATUS v11; // eax
  unsigned __int32 v12; // ebx
  __int16 v13; // ax
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rcx
  const char *v16; // r9
  ULONG Flags[2]; // [rsp+20h] [rbp-40h]
  PVOID UserData; // [rsp+28h] [rbp-38h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Start; // [rsp+90h] [rbp+30h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+40h] BYREF

  v6 = a4;
  Start = 0LL;
  v22 = 0LL;
  memset(&RangeList, 0, sizeof(RangeList));
  PciArbiterTrace(a2, 4LL, "PciRangeListFromResourceList", "Unpack the resource descriptors into a range list:");
  RtlInitializeRangeList(&RangeList);
  v8 = &a3[20 * v6];
  while ( a3 < v8 )
  {
    v9 = *a3;
    v10 = *(_DWORD *)(a2 + 32);
    if ( v9 == v10 || (_BYTE)v9 == 7 && v10 == 3 )
    {
      v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, __int64 *))(a2 + 136))(a3, &Start, &v22);
      v12 = v11;
      if ( v11 < 0 )
      {
        LODWORD(UserData) = 329;
        v16 = "UnpackResource failed (0x%x) at line %d.";
LABEL_25:
        Flags[0] = v11;
        PciArbiterTrace(a2, 2LL, "PciRangeListFromResourceList", v16, *(_QWORD *)Flags, UserData);
        goto LABEL_27;
      }
      PciArbiterTrace(
        a2,
        4LL,
        "PciRangeListFromResourceList",
        "  Unpacked Resource: 0x%x - 0x%x (0x%x).",
        Start,
        v22 + Start - 1,
        v22);
      if ( v22 )
      {
        v11 = RtlAddRange(&RangeList, Start, Start + v22 - 1, 0, 3u, 0LL, 0LL);
        v12 = v11;
        if ( v11 < 0 )
        {
          LODWORD(UserData) = 366;
LABEL_22:
          v16 = "RtlAddRange failed (%08X) at line %d.";
          goto LABEL_25;
        }
        if ( *a3 == 1 )
        {
          v13 = *((_WORD *)a3 + 1);
          if ( (v13 & 4) != 0 )
          {
            v14 = Start;
            while ( 1 )
            {
              v15 = v14 + 1024;
LABEL_16:
              Start = v15;
              if ( v15 >= 0x10000 )
                break;
              v11 = RtlAddRange(&RangeList, v15, v15 + v22 - 1, 0, 3u, 0LL, 0LL);
              v12 = v11;
              if ( v11 < 0 )
              {
                LODWORD(UserData) = 401;
                goto LABEL_22;
              }
              v14 = Start;
              if ( (a3[2] & 4) == 0 )
                goto LABEL_13;
            }
          }
          else if ( (v13 & 8) != 0 )
          {
            v14 = Start;
LABEL_13:
            v15 = v14 + 4096;
            goto LABEL_16;
          }
        }
      }
    }
    a3 += 20;
  }
  v12 = RtlInvertRangeList(InvertedRangeList, &RangeList);
LABEL_27:
  RtlFreeRangeList(&RangeList);
  return v12;
}
