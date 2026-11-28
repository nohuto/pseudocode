/*
 * XREFs of sub_1800AABB4 @ 0x1800AABB4
 * Callers:
 *     _c_exit @ 0x1800AAB60 (_c_exit.c)
 *     _cexit @ 0x1800AAB80 (_cexit.c)
 *     _exit @ 0x1800AABA0 (_exit.c)
 *     exit @ 0x1800AACC0 (exit.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     _unlockexit @ 0x1800AACD0 (_unlockexit.c)
 */

NTSTATUS __fastcall sub_1800AABB4(NTSTATUS ExitStatus, int a2, int a3)
{
  __int64 v6; // rcx
  PVOID *v7; // r15
  PVOID *v8; // rbx
  void (__fastcall *v9)(__int64); // rsi
  __int64 v10; // rcx

  RtlEnterCriticalSection(&CrtLock_Exit);
  if ( C_Exit_Done != 1 && !a2 && dword_1801B8D10 )
  {
    v7 = (PVOID *)RtlDecodePointer(_dllonexit_data);
    v8 = (PVOID *)RtlDecodePointer(Pointer);
    while ( --v8 >= v7 )
    {
      v9 = (void (__fastcall *)(__int64))RtlDecodePointer(*v8);
      if ( v9 )
      {
        _guard_check_icall_fptr();
        v9(v10);
      }
    }
  }
  if ( !a3 )
  {
    C_Exit_Done = 1;
    unlockexit(v6);
    RtlExitUserProcess(ExitStatus);
  }
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
