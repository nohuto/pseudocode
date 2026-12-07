/*
 * XREFs of ObpCaptureObjectName
 * Callers:
 *     AlpcpCreateClientPort
 *     ObpCaptureObjectCreateInformation
 *     ObReferenceObjectByName
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall ObpCaptureObjectName(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  bool v8; // si
  unsigned int v9; // ebx
  __int64 ULong64FromUser; // r15
  size_t v11; // rdi
  unsigned int v12; // r14d
  _GENERAL_LOOKASIDE *P; // r13
  _DWORD *Pool2; // rbx
  struct _KPRCB *v15; // r13
  struct _KPRCB *CurrentPrcb; // [rsp+28h] [rbp-80h]
  _GENERAL_LOOKASIDE *L; // [rsp+28h] [rbp-80h]

  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)a3 = 0;
  v7 = 0;
  v8 = 0;
  if ( a1 )
  {
    v8 = KeGetCurrentThread()->PreviousMode != 0;
  }
  if ( v8 )
  {
    LOWORD(v9) = RtlReadULongFromUser((unsigned int *)a2);
    ULong64FromUser = RtlReadULong64FromUser(a2 + 8);
  }
  else
  {
    v9 = *(_DWORD *)a2;
    ULong64FromUser = *(_QWORD *)(a2 + 8);
  }
  if ( v8 )
  {
    if ( !(_WORD)v9 )
    {
      return v7;
    }
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  if ( (_WORD)v9 )
  {
    v11 = (unsigned __int16)v9;
    if ( (v9 & 1) != 0 || (_WORD)v9 == 0xFFFE )
    {
      return (unsigned int)-1073741773;
    }
    else
    {
      v12 = (unsigned __int16)v9 + 2;
      if ( v12 < (unsigned __int16)v9 )
      {
        Pool2 = 0LL;
      }
      else
      {
        if ( a4 && v12 <= 0xF8 )
        {
          LOWORD(v12) = 248;
          CurrentPrcb = KeGetCurrentPrcb();
          P = CurrentPrcb->PPLookasideList[5].P;
          ++P->TotalAllocates;
          Pool2 = RtlpInterlockedPopEntrySList(&P->ListHead);
          if ( Pool2 )
          {
            v15 = CurrentPrcb;
          }
          else
          {
            ++P->AllocateMisses;
            v15 = CurrentPrcb;
            L = CurrentPrcb->PPLookasideList[5].L;
            ++L->TotalAllocates;
            Pool2 = RtlpInterlockedPopEntrySList(&L->ListHead);
            if ( !Pool2 )
            {
              ++L->AllocateMisses;
              Pool2 = (_DWORD *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
            }
          }
          if ( Pool2 )
          {
            *Pool2 = v15->Number;
          }
        }
        else
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'mNbO');
        }
        *(_WORD *)a3 = v11;
        *(_WORD *)(a3 + 2) = v12;
        *(_QWORD *)(a3 + 8) = Pool2;
      }
      if ( Pool2 )
      {
        if ( v8 )
        {
          RtlCopyFromUser(Pool2, (volatile void *)ULong64FromUser, v11);
        }
        else
        {
          RtlCopyVolatileMemory(Pool2, (const volatile void *)ULong64FromUser, v11);
        }
        *((_WORD *)Pool2 + (v11 >> 1)) = 0;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v7;
}
