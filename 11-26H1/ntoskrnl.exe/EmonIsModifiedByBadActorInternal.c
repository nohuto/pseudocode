/*
 * XREFs of EmonIsModifiedByBadActorInternal
 * Callers:
 *     EmonIsModifiedByBadActor
 *     EmonOverflowHandlerInternalV1
 *     EmonOverflowHandlerInternalV2
 * Callees:
 *     <none>
 */

__int64 __fastcall EmonIsModifiedByBadActorInternal(unsigned int a1, int *a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // r10
  __int64 v7; // rsi
  int v8; // ecx
  unsigned int v9; // ebp
  int v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  int v15; // ecx
  unsigned __int64 v16; // rcx

  v6 = a1;
  if ( a1 <= a2[2] )
  {
    v7 = *((_QWORD *)a2 + 2);
    if ( *(_DWORD *)(v7 + 48LL * a1 + 28) != 3 )
    {
      v8 = *(_DWORD *)(v7 + 48LL * a1 + 24);
      v9 = 0;
      v10 = *a2;
      v11 = 0LL;
      if ( v8 )
      {
        v15 = v8 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            return (unsigned int)-1073740024;
          }
          if ( !a3 )
          {
            if ( (unsigned int)EmonVersion < 2 )
            {
              goto LABEL_26;
            }
            if ( v10 == 1 )
            {
              LODWORD(v6) = v6 + 32;
            }
            v16 = __readmsr(0x38Fu);
            if ( v10 != 1 || !_bittest64((const __int64 *)&v16, (unsigned int)v6) )
            {
LABEL_26:
              *a4 = 0;
              return v9;
            }
          }
          goto LABEL_24;
        }
      }
      else if ( v10 == 1 )
      {
        v11 = 8LL << (4 * (unsigned __int8)v6);
      }
      else
      {
        v11 = 0x100000LL;
      }
      _mm_lfence();
      v12 = v11 | 0x400000;
      if ( v10 == 1 )
      {
        v12 = v11;
      }
      if ( a3 == (v12 | **(unsigned int **)(v7 + 48 * v6 + 16)) )
      {
        if ( (unsigned int)EmonVersion < 2 )
        {
          goto LABEL_13;
        }
        if ( *a2 == 1 )
        {
          LODWORD(v6) = v6 + 32;
        }
        v13 = __readmsr(0x38Fu);
        if ( _bittest64((const __int64 *)&v13, (unsigned int)v6) )
        {
LABEL_13:
          *a4 = 0;
          return v9;
        }
      }
LABEL_24:
      *a4 = 1;
      return v9;
    }
  }
  return 3221225711LL;
}
