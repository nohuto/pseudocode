/*
 * XREFs of VfBeforeCallDriver
 * Callers:
 *     IovCallDriver
 *     IovCallDriverWithStackBuffer
 * Callees:
 *     ExAcquireRundownProtection_0
 *     IovExpandIrpStackTracker
 *     IovExpandIrpTracker
 *     IovpCallDriver1
 *     IovStatelessIoCallDriverRules
 *     RtlpInterlockedPopEntrySList
 *     VfGetPristineDispatchRoutine
 */

void __fastcall VfBeforeCallDriver(ULONG_PTR a1, ULONG_PTR BugCheckParameter2, __int64 a3)
{
  BOOLEAN v6; // al
  __int64 v7; // rax
  __int64 v8; // rax
  PSLIST_ENTRY v9; // rdx
  __int64 v10; // rcx
  PSLIST_ENTRY v11; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v13; // rax

  if ( a3 )
  {
    v6 = ExAcquireRundownProtection_0(&IovRundown);
    *(_BYTE *)(a3 + 192) = v6;
    if ( v6 )
    {
      v7 = *(_QWORD *)(BugCheckParameter2 + 184);
      if ( *(_QWORD *)(v7 - 16) )
      {
        *(_BYTE *)(v7 - 69) |= 4u;
      }
      IovStatelessIoCallDriverRules(BugCheckParameter2, a1, *(_QWORD *)(a3 + 176));
      v8 = *(_QWORD *)(BugCheckParameter2 + 200);
      if ( v8 )
      {
        if ( !*(_QWORD *)(v8 + 8) )
        {
          v9 = RtlpInterlockedPopEntrySList(&IovIrpTrackerHead);
          if ( v9 || IovExpandIrpTracker(v10, 0LL) && (v9 = RtlpInterlockedPopEntrySList(&IovIrpTrackerHead)) != 0LL )
          {
            *v9 = 0LL;
            _InterlockedIncrement(&IovIrpTrackerCount);
            *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 200) + 8LL) = v9;
            *(_QWORD *)(a3 + 200) = v9;
          }
        }
      }
      v11 = RtlpInterlockedPopEntrySList(&IovIrpStackTrackerHead);
      if ( v11 || IovExpandIrpStackTracker() && (v11 = RtlpInterlockedPopEntrySList(&IovIrpStackTrackerHead)) != 0LL )
      {
        *v11 = 0LL;
        v11[1] = 0LL;
        _InterlockedIncrement(&IovIrpStackTrackerCount);
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)(a3 + 208) = v11;
      *(_QWORD *)(a3 + 48) = VfGetPristineDispatchRoutine(
                               *(struct _DRIVER_OBJECT **)(a1 + 8),
                               *(unsigned __int8 *)(*(_QWORD *)(BugCheckParameter2 + 184) - 72LL));
      CurrentIrql = KeGetCurrentIrql();
      *(_BYTE *)(a3 + 156) = CurrentIrql;
      *(_DWORD *)(a3 + 188) = KeGetCurrentThread()->WaitBlock[3].SpareLong;
      if ( *(char *)(BugCheckParameter2 + 67) == *(char *)(BugCheckParameter2 + 66) + 1 )
      {
        v13 = *(_QWORD *)(BugCheckParameter2 + 80);
        if ( v13 )
        {
          if ( !*(_BYTE *)(BugCheckParameter2 + 64) && *(_DWORD *)(v13 + 4) )
          {
            *(_DWORD *)(a3 + 152) |= 2u;
          }
        }
      }
      if ( !VfIoDisabled )
      {
        *(_DWORD *)(a3 + 152) |= 1u;
        IovpCallDriver1(a3);
      }
    }
  }
}
