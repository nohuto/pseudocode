/*
 * XREFs of EtwpSetMark
 * Callers:
 *     EtwpLogRefSetAutoMark
 *     NtTraceEvent
 * Callees:
 *     EtwpLogSystemEventUnsafe
 *     ExRaiseDatatypeMisalignment
 *     MmEmptyAllWorkingSets
 *     MmIdentifyPhysicalMemory
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpSetMark(__int64 a1, unsigned int *a2, unsigned int a3, char a4, KPROCESSOR_MODE PreviousMode)
{
  unsigned int v9; // ebx
  unsigned int v10; // eax
  char v11; // r12
  __int64 v13; // [rsp+38h] [rbp-70h]
  unsigned int *v14; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-58h]
  int v16; // [rsp+54h] [rbp-54h]
  __int64 *v17; // [rsp+58h] [rbp-50h]
  __int64 v18; // [rsp+60h] [rbp-48h]

  if ( a3 > 4 )
  {
    v9 = 0;
    if ( a3 <= 0xFFDD )
    {
      if ( PreviousMode )
      {
        if ( ((unsigned __int8)a2 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        LOBYTE(v10) = RtlReadULongFromUser(a2);
      }
      else
      {
        v10 = *a2;
      }
      v11 = 0;
      if ( (v10 & 1) != 0 && a4 )
      {
        if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          v11 = 1;
          MmEmptyAllWorkingSets();
        }
        else
        {
          v9 = -1073741727;
        }
      }
      v14 = a2 + 1;
      v15 = a3 - 4;
      v16 = 0;
      v17 = &EtwpNull;
      v18 = 2LL;
      LOBYTE(v13) = PreviousMode;
      EtwpLogSystemEventUnsafe(
        *(_QWORD *)(a1 + 1360),
        (__int64)&v14,
        (__int64)KeGetCurrentThread(),
        *(_DWORD *)a1,
        2u,
        0xF22u,
        0x3100u,
        v13);
      if ( v11 )
      {
        MmIdentifyPhysicalMemory(*(_QWORD *)(a1 + 1360), *(_DWORD *)a1, 629, 1);
      }
    }
    else
    {
      return (unsigned int)-1073741675;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
