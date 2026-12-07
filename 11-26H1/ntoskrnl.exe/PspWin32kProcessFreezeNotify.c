/*
 * XREFs of PspWin32kProcessFreezeNotify
 * Callers:
 *     PspPostFreezeOperationWorker
 * Callees:
 *     EtwTraceWin32kFreezeChangeNotifyStart
 *     EtwTraceWin32kFreezeChangeNotifyStop
 *     ObfDereferenceObject
 */

void __fastcall PspWin32kProcessFreezeNotify(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  unsigned int v7; // esi
  char v8; // bl
  unsigned int v9; // eax
  __int64 i; // rsi

  v7 = a1;
  if ( (unsigned int)dword_140E09000 > 5 && (qword_140E09010 & 4) != 0 && (qword_140E09018 & 4) == qword_140E09018 )
  {
    v8 = 1;
    EtwTraceWin32kFreezeChangeNotifyStart(a1, (unsigned __int16)*a4);
  }
  else
  {
    v8 = 0;
  }
  v9 = Win32kProcessFreezeChangeNotify(v7, a2, *(unsigned int *)a4);
  if ( v8 )
  {
    EtwTraceWin32kFreezeChangeNotifyStop(v7, a3, *a4, v9);
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)a4; i = (unsigned int)(i + 1) )
  {
    ObfDereferenceObject(*(PVOID *)(a2 + 8 * i));
    *(_QWORD *)(a2 + 8 * i) = 0LL;
    *(_DWORD *)(a3 + 4 * i) = 0;
  }
  *(_DWORD *)a4 = 0;
}
