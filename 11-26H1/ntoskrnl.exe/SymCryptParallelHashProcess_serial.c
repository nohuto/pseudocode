/*
 * XREFs of SymCryptParallelHashProcess_serial
 * Callers:
 *     SymCryptParallelSha256Process
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptParallelHashProcess_serial(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7)
{
  unsigned __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx

  v10 = 56 * a3 + *((unsigned int *)a1 + 2);
  if ( a7 >= v10 )
  {
    v12 = *a1;
    v11 = 0;
    if ( v10 <= 0x40 )
    {
      if ( (v10 & 1) != 0 )
      {
        *(_BYTE *)(--v10 + a6) = 0;
      }
      if ( (v10 & 2) != 0 )
      {
        v10 -= 2LL;
        *(_WORD *)(v10 + a6) = 0;
      }
      if ( (v10 & 4) != 0 )
      {
        v10 -= 4LL;
        *(_DWORD *)(v10 + a6) = 0;
      }
      if ( (v10 & 8) != 0 )
      {
        v10 -= 8LL;
        *(_QWORD *)(v10 + a6) = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        v10 -= 16LL;
        *(_QWORD *)(v10 + a6) = 0LL;
        *(_QWORD *)(v10 + a6 + 8) = 0LL;
      }
      if ( (v10 & 0x20) != 0 )
      {
        v10 -= 32LL;
        *(_QWORD *)(v10 + a6) = 0LL;
        *(_QWORD *)(v10 + a6 + 8) = 0LL;
        *(_QWORD *)(v10 + a6 + 16) = 0LL;
        *(_QWORD *)(v10 + a6 + 24) = 0LL;
      }
      if ( (v10 & 0x40) != 0 )
      {
        *(_QWORD *)(v10 + a6 - 64) = 0LL;
        *(_QWORD *)(v10 + a6 - 56) = 0LL;
        *(_QWORD *)(v10 + a6 - 48) = 0LL;
        *(_QWORD *)(v10 + a6 - 40) = 0LL;
        *(_QWORD *)(v10 + a6 - 32) = 0LL;
        *(_QWORD *)(v10 + a6 - 24) = 0LL;
        *(_QWORD *)(v10 + a6 - 16) = 0LL;
        *(_QWORD *)(v10 + a6 - 8) = 0LL;
      }
    }
    else
    {
      SymCryptWipe(a6, v10);
    }
    v13 = 0LL;
    if ( a5 )
    {
      while ( 1 )
      {
        v14 = *a4;
        if ( *a4 >= a3 )
        {
          break;
        }
        if ( *((_DWORD *)a4 + 2) == 1 )
        {
          (*(void (__fastcall **)(unsigned __int64, unsigned __int64, unsigned __int64))(v12 + 8))(
            a2 + v14 * *(unsigned int *)(v12 + 40),
            a4[2],
            a4[3]);
        }
        else
        {
          if ( *((_DWORD *)a4 + 2) != 2 || a4[3] != *(_DWORD *)(v12 + 44) )
          {
            return 32782;
          }
          (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(v12 + 16))(
            a2 + v14 * *(unsigned int *)(v12 + 40),
            a4[2]);
        }
        a4 += 5;
        if ( ++v13 >= a5 )
        {
          return v11;
        }
      }
      return 32782;
    }
  }
  else
  {
    return 32781;
  }
  return v11;
}
