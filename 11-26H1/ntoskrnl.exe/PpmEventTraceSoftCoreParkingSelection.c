/*
 * XREFs of PpmEventTraceSoftCoreParkingSelection
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     memset_0
 *     PpmEventAddAffinityMaskAsSubset
 */

BOOLEAN __fastcall PpmEventTraceSoftCoreParkingSelection(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        char a5,
        _WORD *a6,
        _WORD *a7,
        _WORD *a8,
        _WORD *a9,
        char a10,
        char a11)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // r14
  _WORD *v13; // r13
  BOOLEAN result; // al
  __int64 v15; // r12
  __int64 v16; // rdi
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  _WORD *v30; // [rsp+50h] [rbp-B0h]
  _WORD *v31; // [rsp+58h] [rbp-A8h]
  _WORD *v32; // [rsp+60h] [rbp-A0h]
  struct _KAFFINITY_EX v33; // [rsp+70h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v34; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v35; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v36[16]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v37[512]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int16 v38; // [rsp+620h] [rbp+520h] BYREF
  __int16 v39; // [rsp+628h] [rbp+528h] BYREF

  v39 = a4;
  v38 = a3;
  UserData = PpmEventPerfCheckData;
  v13 = a6;
  v30 = a7;
  v31 = a8;
  result = (unsigned __int8)a9;
  v32 = a9;
  v15 = a2;
  v29 = 0;
  v28 = 0;
  HIDWORD(v27) = 0;
  if ( PpmEventPerfCheckData )
  {
    LOBYTE(v27) = 0;
    memset_0(&v34, 0, sizeof(v34));
    memset_0(&v35, 0, sizeof(v35));
    result = (unsigned __int8)memset_0(&v33, 0, sizeof(v33));
    if ( PpmEtwRegistered )
    {
      result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_SELECTION);
      if ( result )
      {
        v16 = *(_QWORD *)(a1 + 1256);
        *(_QWORD *)&v34.Count = 2097153LL;
        memset_0(&v34.8, 0, sizeof(v34.8));
        *(_QWORD *)&v35.Count = 2097153LL;
        memset_0(&v35.8, 0, sizeof(v35.8));
        *(_QWORD *)&v33.Count = 2097153LL;
        memset_0(&v33.8, 0, sizeof(v33.8));
        RtlpAndAffinityEx(
          (struct _KAFFINITY_EX *)(a1 + 544),
          (struct _KAFFINITY_EX *)(624 * v15 + v16 + 24),
          &v33,
          v33.Size);
        RtlpAndAffinityEx(
          (struct _KAFFINITY_EX *)(a1 + 280),
          (struct _KAFFINITY_EX *)(624 * v15 + v16 + 24),
          &v34,
          v34.Size);
        RtlpAndAffinityEx(
          (struct _KAFFINITY_EX *)(a1 + 808),
          (struct _KAFFINITY_EX *)(624 * v15 + v16 + 24),
          &v35,
          v35.Size);
        LOBYTE(v27) = v15;
        PpmEventAddAffinityMaskAsSubset(
          0LL,
          (_WORD *)(624 * v15 + v16 + 24),
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1,
          v27);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          &v33,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          &v34,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          &v35,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        v17 = HIDWORD(v27);
        v18 = HIDWORD(v27);
        UserData[v18].Ptr = (ULONGLONG)&v39;
        *(_QWORD *)&UserData[v18].Size = 2LL;
        v19 = (unsigned int)(v17 + 1);
        HIDWORD(v27) = v17 + 2;
        UserData[v19].Ptr = (ULONGLONG)&a5;
        *(_QWORD *)&UserData[v19].Size = 2LL;
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          v13,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          v30,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          v31,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        PpmEventAddAffinityMaskAsSubset(
          (_WORD *)(624 * v15 + v16 + 24),
          v32,
          (__int64)v36,
          (__int64)v37,
          (__int64)UserData,
          &v29,
          &v28,
          (unsigned int *)&v27 + 1);
        v20 = HIDWORD(v27);
        v21 = HIDWORD(v27);
        UserData[v21].Ptr = 624 * v15 + v16 + 8;
        *(_QWORD *)&UserData[v21].Size = 2LL;
        v22 = (unsigned int)(v20 + 1);
        UserData[v22].Ptr = (ULONGLONG)&v38;
        *(_QWORD *)&UserData[v22].Size = 2LL;
        v23 = (unsigned int)(v20 + 2);
        UserData[v23].Ptr = (ULONGLONG)&a10;
        *(_QWORD *)&UserData[v23].Size = 4LL;
        v24 = (unsigned int)(v20 + 3);
        UserData[v24].Ptr = (ULONGLONG)&a11;
        *(_QWORD *)&UserData[v24].Size = 4LL;
        v25 = (unsigned int)(v20 + 4);
        UserData[v25].Ptr = (ULONGLONG)&v27;
        *(_QWORD *)&UserData[v25].Size = 1LL;
        v26 = (unsigned int)(v20 + 5);
        UserData[v26].Ptr = 624 * v15 + v16 + 6;
        *(_QWORD *)&UserData[v26].Size = 2LL;
        return EtwWriteEx(PpmEtwHandle, &PPM_ETW_SOFT_PARKING_SELECTION, 0LL, 0, 0LL, 0LL, v20 + 6, UserData);
      }
    }
  }
  return result;
}
