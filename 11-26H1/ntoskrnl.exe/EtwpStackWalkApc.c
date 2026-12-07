/*
 * XREFs of EtwpStackWalkApc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpTraceStackWalk
 *     memset_0
 */

__int64 __fastcall EtwpStackWalkApc(int **a1, __int64 a2, char *a3, int *a4, int *a5)
{
  struct _KTHREAD *CurrentThread; // r8
  int v10; // ebp
  int v11; // edi
  int *v12; // rsi
  __int64 result; // rax
  char v14; // cl
  __int64 v15; // [rsp+90h] [rbp-308h] BYREF
  _BYTE v16[40]; // [rsp+A0h] [rbp-2F8h] BYREF
  GUID v17; // [rsp+C8h] [rbp-2D0h]
  int v18; // [rsp+F0h] [rbp-2A8h]
  int v19; // [rsp+F4h] [rbp-2A4h]
  int v20; // [rsp+120h] [rbp-278h]
  char v21; // [rsp+124h] [rbp-274h]
  __int16 v22; // [rsp+126h] [rbp-272h]
  int v23; // [rsp+128h] [rbp-270h]
  __m128i si128; // [rsp+130h] [rbp-268h]
  __int64 v25; // [rsp+328h] [rbp-70h]

  v15 = 0LL;
  memset_0(v16, 0, 0x2A8uLL);
  CurrentThread = KeGetCurrentThread();
  v10 = *a4;
  v11 = *a5;
  v12 = *a1;
  result = *((unsigned int *)&CurrentThread[1].SwapListEntry + 2);
  v14 = *a3;
  HIDWORD(v15) = *a4;
  LODWORD(v15) = v11;
  if ( (result & 1) != 0 )
  {
    if ( !v14 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( !v14 )
    {
      EtwpTraceStackWalk(v12, 0x1000u, (__int64)CurrentThread, &v15);
LABEL_4:
      result = HIWORD(v12[204]) & 7 | 0x18;
      _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), result);
      return result;
    }
    memset_0(v16, 0, 0x2A8uLL);
    v17 = EventTracingProvGuid;
    v18 = v11;
    v19 = v10;
    v25 = *((_QWORD *)v12 + 170);
    v22 = *(_WORD *)v12;
    v20 = 1;
    v23 = 68;
    v21 = -1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    return EtwpEventWriteFull(
             (__int64)v16,
             1,
             0,
             0,
             (__int16 *)ETW_EVENT_USER_STACK_TRACE,
             0,
             0,
             0LL,
             0LL,
             0,
             0LL,
             0LL,
             0LL,
             0LL,
             0,
             0LL,
             0LL);
  }
  return result;
}
