/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18003DEE8
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180005944 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18003DFC4 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18003A784 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

int __fastcall StateLock::BuildFilename(StateSpace *this, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v5; // rax
  unsigned int v6; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rbx
  int StateRootSubfolderPath; // edi
  unsigned __int16 *v10; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  result = StateSpace::GetStateRootSubfolderPath(this, L"\\Settings", 9u, 0LL, &v11);
  if ( result == 122 )
  {
    v5 = v11 + 13;
    v11 = v5;
    v6 = v5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    v8 = Heap;
    if ( Heap )
    {
      v12 = v11;
      StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, L"\\Settings", 9u, Heap, &v12);
      if ( !StateRootSubfolderPath )
      {
        RtlStringCchCatW(v8, v6, (char *)L"\\roaming.lock");
        v10 = v8;
        v8 = 0LL;
        *a2 = v10;
      }
    }
    else
    {
      StateRootSubfolderPath = 14;
    }
    AutoPtrRtlHeapDeallocate<unsigned short>(v8);
    return StateRootSubfolderPath;
  }
  return result;
}
