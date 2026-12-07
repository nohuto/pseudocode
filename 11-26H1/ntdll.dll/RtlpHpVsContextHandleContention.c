/*
 * XREFs of RtlpHpVsContextHandleContention
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpGetCurrentProcessorNumber
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCreate
 */

__int64 __fastcall RtlpHpVsContextHandleContention(volatile signed __int8 *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // rbp
  unsigned int v8; // ebx
  unsigned int SlotInfo; // eax
  char v10; // r8
  _SLIST_HEADER *v11; // rax
  __int64 updated; // [rsp+30h] [rbp-138h]
  _BYTE v13[256]; // [rsp+40h] [rbp-128h] BYREF

  v2 = a2;
  result = RtlpHpGetCurrentProcessorNumber();
  if ( (_DWORD)v2 == (unsigned __int8)(result & a1[2]) )
  {
    v5 = *(unsigned __int16 *)a1;
    v6 = 1;
    result = (unsigned __int8)_InterlockedCompareExchange8(a1 + 64, 1, 0);
    if ( !(_BYTE)result )
    {
      v7 = v2 + 16 * v5;
      v8 = *(unsigned __int16 *)&a1[4 * v7];
      SlotInfo = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, (__int64)v13);
      v10 = 0;
      if ( *(unsigned __int16 *)&a1[4 * v7 + 2] >= SlotInfo - 1 )
      {
        v10 = SlotInfo < (unsigned int)*((unsigned __int8 *)a1 + 2) + 1;
      }
      updated = RtlpHpAffinityMgrUpdateProcess((__int64)(a1 + 64), v8, (__int64)v13, SlotInfo, v10);
      if ( (_DWORD)updated )
      {
        if ( (_DWORD)updated == 1 )
        {
          *(_WORD *)&a1[4 * v7] = WORD2(updated);
          ++*(_WORD *)&a1[4 * v7 + 2];
        }
        else if ( (_DWORD)updated != 2 )
        {
          if ( (_DWORD)updated == 3 && (v11 = RtlpHpVsSlotCreate((__int64)a1)) != 0LL )
          {
            *(_WORD *)&a1[4 * v7] = (unsigned __int64)((char *)v11 - a1) >> 6;
            *(_WORD *)&a1[4 * v7 + 2] = 0;
          }
          else
          {
            v6 = 0;
          }
        }
      }
      return RtlpHpAffinityMgrUpdateComplete((__int64)(a1 + 64), updated, v6);
    }
  }
  else
  {
    BYTE1(NtCurrentTeb()->HeapThreadData) = result;
  }
  return result;
}
