/*
 * XREFs of EfsDecryptFekClient
 * Callers:
 *     EfsDecryptFek
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     EfsAcquireRpcHandle
 *     EfsKRpcDecryptFek
 *     EfsReleaseRpcHandle
 *     EfsRpcTryToReconnect
 */

__int64 __fastcall EfsDecryptFekClient(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  LARGE_INTEGER v12; // rbx
  __int64 v13; // rcx
  unsigned int Pointer; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v19; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-100h]
  __int64 v21; // [rsp+60h] [rbp-F8h]
  __int64 v22; // [rsp+68h] [rbp-F0h]
  LARGE_INTEGER v23; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER v27; // [rsp+90h] [rbp-C8h]
  __int64 v28; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 *v31; // [rsp+D0h] [rbp-88h]
  __int64 v32; // [rsp+D8h] [rbp-80h]
  __int64 *v33; // [rsp+E0h] [rbp-78h]
  __int64 v34; // [rsp+E8h] [rbp-70h]
  LARGE_INTEGER *v35; // [rsp+F0h] [rbp-68h]
  __int64 v36; // [rsp+F8h] [rbp-60h]
  unsigned int *v37; // [rsp+100h] [rbp-58h]
  __int64 v38; // [rsp+108h] [rbp-50h]

  v19 = a1;
  v28 = a2;
  v23.QuadPart = a3;
  v24 = a4;
  v25 = a5;
  v26 = a6;
  v22 = a7;
  v21 = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    Pointer = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v27 = v12;
  Pointer = (unsigned int)EfsKRpcDecryptFek(v13, a1, a2, a3, a4, a5, a6, v22, v21).Pointer;
  v20 = Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
  {
    goto LABEL_6;
  }
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcDecryptFek(v15, a1, a2, a3, a4, a5, v26, v22, v21).Pointer;
    v20 = Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a2
    && a1 >= 0x20
    && !Pointer
    && (unsigned int)dword_1400962C0 > 5
    && tlgKeywordOn((__int64)&dword_1400962C0, 0x400000000000LL) )
  {
    v25 = 1LL;
    v31 = &v25;
    v32 = 8LL;
    v24 = v17 - v12.QuadPart;
    v33 = &v24;
    v34 = 8LL;
    v23 = PerformanceFrequency;
    v35 = &v23;
    v36 = 8LL;
    v19 = *(_DWORD *)(a2 + 8);
    v37 = &v19;
    v38 = 4LL;
    tlgWriteAgg((__int64)&dword_1400962C0, byte_140075455, v16, 6u, &v30);
  }
  return Pointer;
}
