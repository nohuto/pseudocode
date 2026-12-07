/*
 * XREFs of DEC_SHARE_REF_CNT
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     _guard_dispatch_icall
 *     HmgPentryFromPobj
 */

__int64 __fastcall DEC_SHARE_REF_CNT(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  unsigned int *v5; // rsi
  unsigned int v6; // ebp
  char v7; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v8; // r8
  unsigned int v9; // edx
  __int64 *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned int *v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]
  __int16 v16; // [rsp+2Ch] [rbp-1Ch]
  __int64 v17; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)a2;
  v17 = a1;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  HANDLELOCK::vLockHandle((__int64 *)&v14, (unsigned __int16)v3 | (v3 >> 8) & 0xFF0000, 1);
  if ( v15 )
  {
    v5 = v14;
    v6 = *(_DWORD *)(a2 + 8);
    v7 = *((_BYTE *)v14 + 14);
    switch ( v7 )
    {
      case 5:
        v8 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a2 + 680);
        v9 = 3;
        break;
      case 4:
        v8 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a2 + 112);
        v9 = 2;
        break;
      case 16:
        v8 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(a2 + 136);
        v9 = 0;
        break;
      default:
        goto LABEL_5;
    }
    TrackObjectReferenceDecrement(a1, v9, v8);
LABEL_5:
    --*(_DWORD *)(a2 + 8);
    v10 = *(__int64 **)(v17 + 8);
    v11 = *v10;
    v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v10 + 96))(v10, *v5);
    (*(void (__fastcall **)(__int64 *, __int64))(v11 + 48))(v10, v12);
    KeLeaveCriticalRegion();
    return v6;
  }
  HmgPentryFromPobj(a1, a2);
  return 0LL;
}
