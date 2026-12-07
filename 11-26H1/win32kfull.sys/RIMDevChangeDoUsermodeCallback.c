/*
 * XREFs of RIMDevChangeDoUsermodeCallback
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxClientRimDevCallback
 */

struct tagTHREADINFO *__fastcall RIMDevChangeDoUsermodeCallback(__int64 a1)
{
  struct tagTHREADINFO *result; // rax
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagTHREADINFO *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  __int16 v11; // dx
  __int16 v12; // r8
  __int64 v13; // rax
  __int64 Destination; // rcx
  int v15; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (struct tagTHREADINFO *)&retaddr;
  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(v2 + 392);
  if ( *(_DWORD *)(v2 + 120) != 3 )
  {
    result = PtiCurrent();
    if ( result )
    {
      result = PtiCurrent();
      if ( result )
      {
        v9 = *(struct tagTHREADINFO **)(v4 + 32);
        result = (struct tagTHREADINFO *)PsGetCurrentProcess(v6, v5, v7, v8);
        if ( v9 == result )
        {
          if ( *(_QWORD *)(v4 + 832) )
          {
            *(_BYTE *)(v4 + 82) = 1;
            if ( *(_BYTE *)(v4 + 80) && !*(_BYTE *)(v4 + 81) || (*(_DWORD *)(v4 + 1076) & 2) != 0 )
            {
              RIMUnlockExclusive(v4 + 760);
            }
            RIMUnlockExclusive(v4 + 104);
            RawInputManagerDeviceObjectReference(v2);
            v10 = PtiCurrent();
            v11 = 0;
            v12 = 0;
            *((_QWORD *)v10 + 195) = v2;
            if ( *(_DWORD *)(v2 + 120) == 2 )
            {
              v13 = *(_QWORD *)(v2 + 536);
              if ( v13 )
              {
                v11 = *(_WORD *)(v13 + 40);
                v12 = *(_WORD *)(v13 + 42);
              }
            }
            Destination = *(_QWORD *)(v2 + 88);
            if ( (*(_DWORD *)(v2 + 240) & 0x2000) != 0 )
            {
              if ( *(_DWORD *)a1 == 1 )
              {
                *(_DWORD *)a1 = 2;
              }
              else if ( *(_DWORD *)a1 == 4 )
              {
                *(_DWORD *)a1 = 3;
              }
              v15 = *(_DWORD *)(v2 + 240);
              if ( (v15 & 0x80000) != 0 || (v15 & 0x100000) != 0 )
              {
                Destination = *(_QWORD *)(v2 + 400);
              }
            }
            xxxClientRimDevCallback(
              *(_DWORD *)a1,
              *(unsigned int *)(a1 + 4),
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)(v4 + 72),
              Destination,
              v11,
              v12,
              *(_QWORD *)(v4 + 400),
              *(_QWORD *)(v4 + 832));
            *((_QWORD *)PtiCurrent() + 195) = 0LL;
            RIMLockExclusive(v4 + 104);
            if ( *(_BYTE *)(v4 + 80) && !*(_BYTE *)(v4 + 81) || (*(_DWORD *)(v4 + 1076) & 2) != 0 )
            {
              RIMLockExclusive(v4 + 760);
            }
            *(_BYTE *)(v4 + 82) = 0;
            RIMSignalAllDispositionWaiters(v4);
            if ( (*(_DWORD *)(v2 + 256) & 0x80u) != 0 || (*(_DWORD *)(v2 + 240) & 0x2000) != 0 )
            {
              if ( *(_DWORD *)a1 == 2 )
              {
                *(_DWORD *)(v2 + 240) |= 0x1000000u;
              }
              if ( *(_DWORD *)a1 == 3 )
              {
                *(_DWORD *)(v2 + 240) |= 0x2000000u;
              }
            }
            return (struct tagTHREADINFO *)RawInputManagerDeviceObjectDereference(v2);
          }
        }
      }
    }
  }
  return result;
}
