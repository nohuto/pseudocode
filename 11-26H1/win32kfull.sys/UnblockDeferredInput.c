/*
 * XREFs of ?UnblockDeferredInput@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

void __fastcall UnblockDeferredInput(struct tagTHREADINFO *a1)
{
  __int64 *i; // rdi
  int v3; // eax

  if ( (*((_DWORD *)a1 + 340) & 0x20000000) != 0 )
  {
    for ( i = *(__int64 **)(*((_QWORD *)a1 + 58) + 40LL); ; i = (__int64 *)*i )
    {
      if ( !i )
      {
        *((_QWORD *)a1 + 170) &= ~0x20000000uLL;
        return;
      }
      v3 = *((_DWORD *)i + 25);
      if ( ((v3 & 0x2000) != 0 || (v3 & 0x4000) != 0) && (struct tagTHREADINFO *)i[13] == a1 )
      {
        break;
      }
    }
    if ( (unsigned int)((unsigned __int64)(1000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - i[19])) / gliQpcFreq) > 0x2710 )
    {
      HandleDeferredInput((__int64)a1, 4LL, 0LL);
    }
  }
}
