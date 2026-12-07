/*
 * XREFs of MmInPageKernelStack
 * Callers:
 *     KiInSwapKernelStacks
 * Callees:
 *     MiInPageSingleKernelStack
 */

char __fastcall MmInPageKernelStack(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // r8
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  __int128 v10; // [rsp+40h] [rbp-20h]
  __int128 i; // [rsp+50h] [rbp-10h]

  LOBYTE(v2) = (unsigned __int8)MiFlags >> 6;
  if ( (MiFlags & 0x40) != 0 )
  {
    *(_QWORD *)&v8 = *(_QWORD *)(BugCheckParameter3 + 56);
    *((_QWORD *)&v8 + 1) = *(_QWORD *)(BugCheckParameter3 + 48);
    *(_QWORD *)&v9 = *(_QWORD *)(BugCheckParameter3 + 88);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(BugCheckParameter3 + 40);
    v10 = *(_OWORD *)(BugCheckParameter3 + 1048);
    for ( i = *(_OWORD *)(BugCheckParameter3 + 1032); ; i = v5 )
    {
      MiInPageSingleKernelStack(BugCheckParameter3, (__int64 *)&v8);
      v2 = *((_QWORD *)&v9 + 1);
      if ( !*(_QWORD *)(*((_QWORD *)&v9 + 1) + 16LL) )
      {
        break;
      }
      v3 = *(_OWORD *)(*((_QWORD *)&v9 + 1) + 32LL);
      v8 = *(_OWORD *)(*((_QWORD *)&v9 + 1) + 16LL);
      v4 = *(_OWORD *)(*((_QWORD *)&v9 + 1) + 48LL);
      v9 = v3;
      v5 = *(_OWORD *)(v2 + 64);
      v10 = v4;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 116) & 0x800000) != 0 )
    {
      v6 = *(_QWORD *)(BugCheckParameter3 + 96) + (unsigned int)KeDecoupledStateSaveAreaLength;
      *(_QWORD *)&v9 = *(_QWORD *)(BugCheckParameter3 + 96);
      *(_QWORD *)&v8 = v6;
      *((_QWORD *)&v8 + 1) = v6 - (unsigned int)KeXStateStackSize;
      *((_QWORD *)&v9 + 1) = v6;
      v10 = 0uLL;
      i = 0uLL;
      LOBYTE(v2) = (unsigned __int8)MiInPageSingleKernelStack(BugCheckParameter3, (__int64 *)&v8);
    }
  }
  return v2;
}
