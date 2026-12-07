/*
 * XREFs of Amd64InitializeDataFabricStatus
 * Callers:
 *     Amd64InitializeUncoreProfiling
 * Callees:
 *     Amd64FreeCounter
 *     Amd64InitializeUncoreStatus
 */

__int64 __fastcall Amd64InitializeDataFabricStatus()
{
  __int64 v0; // rax
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // rdi
  unsigned int v4; // r9d
  __int64 v10; // rbx
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax

  LODWORD(v0) = KeGetPcr()->Prcb.Number;
  v1 = (unsigned int)v0;
  result = KiProcessorBlock[v0];
  v3 = *(_QWORD *)(result + 88);
  v4 = *(_DWORD *)(v3 + 52);
  if ( v4 )
  {
    _RAX = 2147483678LL;
    __asm { cpuid }
    result = (__int64)Amd64InitializeUncoreStatus(
                        1LL,
                        (__int64 **)&Amd64DataFabricStatusHead,
                        (unsigned __int8)_RCX,
                        v4);
    v10 = 0LL;
    *(_QWORD *)(v3 + 64) = *(_QWORD *)(result + 24);
    if ( *(_DWORD *)(v3 + 52) )
    {
      while ( 1 )
      {
        *(_DWORD *)(*(_QWORD *)(v3 + 64) + 48 * v10 + 28) = 100;
        v11 = 0;
        if ( *(_DWORD *)(v3 + 48) == 1 )
        {
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v3 + 48) == 100 )
        {
          goto LABEL_9;
        }
        if ( *(_DWORD *)(v3 + 48) == 101 )
        {
          break;
        }
LABEL_15:
        __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v10 + v11)), 0LL);
        result = Amd64FreeCounter(v10, *(_DWORD *)(v3 + 48));
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= *(_DWORD *)(v3 + 52) )
        {
          return result;
        }
      }
      v12 = *(_QWORD *)(KiProcessorBlock[v1] + 88);
      if ( v12 == -48 )
      {
        v11 = 0;
      }
      else
      {
        v11 = *(_DWORD *)(v12 + 52);
      }
LABEL_9:
      v13 = *(_QWORD *)(KiProcessorBlock[v1] + 88);
      v14 = v13 + 24;
      if ( v13 != -24 )
      {
        v14 = *(_DWORD *)(v13 + 28);
      }
      v11 += v14;
LABEL_12:
      v15 = *(_QWORD *)(KiProcessorBlock[v1] + 88);
      if ( v15 )
      {
        LODWORD(v15) = *(_DWORD *)(v15 + 4);
      }
      v11 += v15;
      goto LABEL_15;
    }
  }
  return result;
}
