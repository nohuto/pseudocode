/*
 * XREFs of ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     bDeleteBrush
 * Callees:
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 *     EngBugCheckEx
 */

void __fastcall FreeBrushMemory(_DWORD *P2)
{
  int v2; // ecx
  __int64 *v3; // rcx
  __int64 *v4; // rcx

  v2 = P2[36];
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      EngBugCheckEx(0x164u, 0x19uLL, (ULONG_PTR)P2, 0LL, 0LL);
    }
    v3 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 24LL);
    if ( v3 )
    {
      NSInstrumentation::CTypeIsolation<49152,192>::Free(v3, (ULONG_PTR)P2);
    }
  }
  else
  {
    v4 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 16LL);
    if ( v4 )
    {
      NSInstrumentation::CTypeIsolation<40960,160>::Free(v4, P2);
    }
  }
}
