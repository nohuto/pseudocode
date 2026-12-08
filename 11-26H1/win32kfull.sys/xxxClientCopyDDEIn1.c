/*
 * XREFs of xxxClientCopyDDEIn1
 * Callers:
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     IntToULongLong
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall xxxClientCopyDDEIn1(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v6; // rcx
  volatile void *v7; // rbx
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  __int128 v10; // xmm1
  INT v11; // r14d
  __int128 v12; // xmm4
  __int64 v13; // xmm5_8
  ULONGLONG v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rsi
  size_t v17; // rbx
  int v19; // [rsp+38h] [rbp-130h] BYREF
  _QWORD Destination[3]; // [rsp+40h] [rbp-128h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-110h] BYREF
  __int64 v22; // [rsp+60h] [rbp-108h]
  ULONGLONG v23; // [rsp+68h] [rbp-100h] BYREF
  ULONGLONG pullResult[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+80h] [rbp-E8h] BYREF
  int v26; // [rsp+88h] [rbp-E0h]
  int v27; // [rsp+8Ch] [rbp-DCh]
  __int128 v28; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+B0h] [rbp-B8h]
  volatile void *v31[2]; // [rsp+C0h] [rbp-A8h]
  INT iOperand[6]; // [rsp+D0h] [rbp-98h]
  _QWORD v33[3]; // [rsp+E8h] [rbp-80h] BYREF
  _OWORD v34[4]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v35; // [rsp+140h] [rbp-28h]

  pullResult[1] = (ULONGLONG)a3;
  v22 = 0LL;
  pullResult[0] = 0LL;
  v23 = 0LL;
  Source = 0LL;
  v19 = 0;
  v27 = 0;
  v4 = 0;
  *a3 = 0LL;
  v25 = a1;
  v26 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(60LL);
  v5 = KeUserModeCallback(60LL, (__int64)&v25, 16LL, (__int64)&Source, (__int64)&v19);
  EtwTraceEndCallback(60LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  if ( v5 >= 0 && v19 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v4 = Destination[0];
    if ( Destination[0] == 2LL )
    {
      v4 = 0;
      v6 = *((_QWORD *)PtiCurrent() + 68);
      if ( !v6 || (*(_DWORD *)(v6 + 84) & 1) == 0 || *(_OWORD **)(v6 + 96) != v34 )
      {
        v7 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(&v28, 0, 0x48uLL);
        RtlCopyFromUser(&v28, v7, 0x48uLL);
        v8 = v28;
        v34[0] = v28;
        v9 = v29;
        v34[1] = v29;
        v10 = *(_OWORD *)Address;
        v34[2] = *(_OWORD *)Address;
        v34[3] = *(_OWORD *)v31;
        v35 = *(_QWORD *)iOperand;
        v4 = 2;
        v11 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Address, 8));
        if ( IntToULongLong(v11, pullResult) < 0
          || IntToULongLong(iOperand[0], &v23) < 0
          || (v14 = pullResult[0] + v23, pullResult[0] + v23 < pullResult[0])
          || (v15 = v14 + 72, v14 + 72 < 0x48) )
        {
          v16 = 0LL;
          v22 = 0LL;
        }
        else
        {
          if ( v15 < 0x90 )
          {
            v15 = 144LL;
          }
          v16 = Win32AllocPoolZInit(v15, 1164211029LL);
          v22 = v16;
          v10 = *(_OWORD *)Address;
          v8 = v28;
          v9 = v29;
          v12 = *(_OWORD *)v31;
          v13 = *(_QWORD *)iOperand;
        }
        if ( v16 )
        {
          *a3 = v16;
          *(_OWORD *)v16 = v8;
          *(_OWORD *)(v16 + 16) = v9;
          *(_OWORD *)(v16 + 32) = v10;
          *(_OWORD *)(v16 + 48) = v12;
          *(_QWORD *)(v16 + 64) = v13;
          if ( v11 )
          {
            ProbeForRead(Address[0], v11, 1u);
            memmove((void *)(v16 + 72), (const void *)Address[0], v11);
          }
          if ( iOperand[0] )
          {
            v17 = iOperand[0];
            ProbeForRead(v31[1], iOperand[0], 1u);
            memmove((void *)(v16 + v11 + 72LL), (const void *)v31[1], v17);
          }
          Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
            v33,
            v16,
            (__int64)Win32FreePool);
          xxxClientCopyDDEIn2((struct tagINTDDEINFO *)v16);
          Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v33);
        }
        else
        {
          return 3;
        }
      }
    }
  }
  return v4;
}
