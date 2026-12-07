/*
 * XREFs of PpmHeteroCheckInitTableBitIntel
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventWpsInitTableSnapshots
 *     PpmHeteroCompleteInitTablePhase
 *     PpmHeteroInitializeInitTableCollection
 */

void __fastcall PpmHeteroCheckInitTableBitIntel(int a1, _BYTE *a2, __int64 a3)
{
  bool v3; // zf
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  void *v10; // rcx
  unsigned int v11; // ebx
  __int64 Prcb; // rax
  _DWORD *v13; // r8
  int v14; // ecx
  __int64 i; // rdx
  __int64 v16; // r9
  char v17; // al
  __int64 v18; // rbx
  unsigned __int16 *v19[2]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v20; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+32h] [rbp-26h]
  __int16 v22; // [rsp+36h] [rbp-22h]
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    return;
  }
  v21 = 0;
  v3 = (*a2 & 4) == 0;
  v22 = 0;
  v23 = 0;
  if ( !v3 )
  {
    v5 = *(_DWORD *)a3;
    if ( PpmHeteroInitTableState != 1 )
    {
      if ( PpmHeteroInitTableCollection && *(_BYTE *)(PpmHeteroInitTableCollection + 16) )
      {
        return;
      }
      PpmHeteroInitializeInitTableCollection(v5);
      if ( !PpmHeteroInitTableCollection )
      {
        goto LABEL_24;
      }
      PpmHeteroInitTableState = 1;
      *(_BYTE *)(a3 + 8) = 0;
    }
    v6 = PpmHeteroInitTableCollection;
    v7 = *(unsigned int *)(PpmHeteroInitTableCollection + 8);
    if ( (unsigned int)v7 < *(_DWORD *)(PpmHeteroInitTableCollection + 12) )
    {
      v8 = *(_QWORD *)(PpmHeteroInitTableCollection + 24 * v7 + 24);
      if ( v8 )
      {
        v9 = *(_QWORD *)(PpmHeteroInitTableCollection + 24 * v7 + 32);
        if ( v9 )
        {
          v10 = *(void **)(PpmHeteroInitTableCollection + 24 * v7 + 40);
          if ( v10 )
          {
            memset_0(v10, 0, (unsigned int)(PpmHeteroWorkloadClasses * v5));
            v20 = 0;
            v19[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
            v19[0] = (unsigned __int16 *)&PpmCheckRegistered;
            while ( !(unsigned int)KeEnumerateNextProcessor(&v23, v19) )
            {
              v11 = v23;
              Prcb = KeGetPrcb(v23);
              if ( Prcb && (v13 = *(_DWORD **)(Prcb + 35560)) != 0LL )
              {
                v14 = PpmHeteroWorkloadClasses;
                for ( i = 0LL; (unsigned int)i < (unsigned int)PpmHeteroWorkloadClasses; v14 = PpmHeteroWorkloadClasses )
                {
                  v16 = (unsigned int)i + v14 * v11;
                  if ( (unsigned int)i >= *v13 )
                  {
                    *(_BYTE *)(v8 + (unsigned int)i + v14 * v11) = 0;
                    v17 = 0;
                  }
                  else
                  {
                    *(_BYTE *)(v8 + v16) = BYTE2(v13[i + 1]);
                    v17 = HIBYTE(v13[i + 1]);
                  }
                  *(_BYTE *)(v9 + v16) = v17;
                  i = (unsigned int)(i + 1);
                }
              }
              else
              {
                v18 = (unsigned int)PpmHeteroWorkloadClasses * v11;
                memset_0((void *)(v18 + v8), 0, (unsigned int)PpmHeteroWorkloadClasses);
                memset_0((void *)(v18 + v9), 0, (unsigned int)PpmHeteroWorkloadClasses);
              }
            }
            ++*(_DWORD *)(v6 + 8);
            return;
          }
        }
      }
    }
LABEL_24:
    PpmHeteroInitTableWindowTainted = 1;
    return;
  }
  if ( PpmHeteroInitTableState == 1 && PpmHeteroInitTableCollection && *(_DWORD *)(PpmHeteroInitTableCollection + 8) )
  {
    if ( !PpmHeteroInitTableWindowTainted )
    {
      PpmHeteroCompleteInitTablePhase(a3);
      return;
    }
    PpmEventWpsInitTableSnapshots(0);
  }
  else if ( PpmHeteroInitTableState )
  {
    return;
  }
  PpmHeteroInitTableState = 2;
}
