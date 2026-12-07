/*
 * XREFs of RtlpHpVsContextHandleContention
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCreate
 */

__int64 __fastcall RtlpHpVsContextHandleContention(volatile signed __int8 *a1, unsigned int a2)
{
  unsigned int Number; // ecx
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int16 *v8; // r14
  unsigned int v9; // ebx
  unsigned int SlotInfo; // eax
  char v11; // r8
  _SLIST_HEADER *v12; // rax
  __int64 updated; // [rsp+30h] [rbp-148h]
  _BYTE v14[256]; // [rsp+40h] [rbp-138h] BYREF

  Number = KeGetCurrentPrcb()->Number;
  if ( a2 == (Number & a1[2]) )
  {
    v5 = *(unsigned __int16 *)a1;
    v6 = 1;
    result = (unsigned __int8)_InterlockedCompareExchange8(a1 + 64, 1, 0);
    if ( !(_BYTE)result )
    {
      v7 = a2;
      v8 = (unsigned __int16 *)&a1[64 * v5];
      v9 = v8[2 * a2];
      SlotInfo = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, (__int64)v14);
      v11 = 0;
      if ( v8[2 * v7 + 1] >= SlotInfo - 1 )
      {
        v11 = SlotInfo < (unsigned int)*((unsigned __int8 *)a1 + 2) + 1;
      }
      updated = RtlpHpAffinityMgrUpdateProcess((__int64)(a1 + 64), v9, (__int64)v14, SlotInfo, v11);
      if ( (_DWORD)updated )
      {
        if ( (_DWORD)updated == 1 )
        {
          v8[2 * v7] = WORD2(updated);
          ++v8[2 * v7 + 1];
        }
        else if ( (_DWORD)updated != 2 )
        {
          if ( (_DWORD)updated == 3 && (v12 = RtlpHpVsSlotCreate((__int64)a1)) != 0LL )
          {
            v8[2 * v7] = (unsigned __int64)((char *)v12 - a1) >> 6;
            v8[2 * v7 + 1] = 0;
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
    result = (__int64)KeGetCurrentThread();
    *(_BYTE *)(result + 1909) = Number;
  }
  return result;
}
