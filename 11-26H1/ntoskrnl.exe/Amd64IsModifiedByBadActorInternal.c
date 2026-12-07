/*
 * XREFs of Amd64IsModifiedByBadActorInternal
 * Callers:
 *     Amd64IsModifiedByBadActor
 *     Amd64OverflowHandlerInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall Amd64IsModifiedByBadActorInternal(unsigned int a1, int a2, __int64 a3, bool *a4)
{
  __int64 v4; // rax
  __int64 v7; // r10
  int v8; // edx
  __int64 v9; // r11
  unsigned int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v16; // edx

  LODWORD(v4) = KeGetPcr()->Prcb.Number;
  v7 = *(_QWORD *)(KiProcessorBlock[v4] + 88);
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v16 = v8 - 99;
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v7 += 72LL;
        }
        else
        {
          v7 = 0LL;
        }
      }
      else
      {
        v7 += 48LL;
      }
    }
    else
    {
      v7 += 24LL;
    }
  }
  if ( a1 < *(_DWORD *)(v7 + 4) )
  {
    v9 = *(_QWORD *)(v7 + 16);
    v10 = 0;
    v11 = 0LL;
    v12 = 6LL * a1;
    v13 = *(_DWORD *)(v9 + 48LL * a1 + 24);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          return (unsigned int)-1073740024;
        }
        else
        {
          *a4 = a3 != 0;
        }
        return v10;
      }
    }
    else
    {
      v11 = 0x100000LL;
    }
    _mm_lfence();
    *a4 = a3 != (**(_QWORD **)(v9 + 8 * v12 + 16) | v11 | 0x400000);
    return v10;
  }
  return 3221225711LL;
}
