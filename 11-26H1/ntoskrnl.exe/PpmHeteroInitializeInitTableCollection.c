/*
 * XREFs of PpmHeteroInitializeInitTableCollection
 * Callers:
 *     PpmHeteroCheckInitTableBitIntel
 * Callees:
 *     ExAllocatePool2
 */

void __fastcall PpmHeteroInitializeInitTableCollection(int a1)
{
  int v2; // esi
  int v3; // ebx
  _DWORD *Pool2; // rax
  __int64 v5; // rcx
  char *v6; // r10
  __int64 v7; // r9
  char *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rdx

  if ( !PpmHeteroInitTableCollection )
  {
    v2 = PpmHeteroWorkloadClasses;
    v3 = PpmHeteroWorkloadClasses * a1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(30 * PpmHeteroWorkloadClasses * a1 + 264), 'pMPP');
    if ( Pool2 )
    {
      *Pool2 = a1;
      v5 = (unsigned int)(10 * v3);
      Pool2[1] = v2;
      Pool2[2] = 0;
      Pool2[3] = 10;
      *((_BYTE *)Pool2 + 16) = 0;
      v6 = (char *)Pool2 + v5 + 264;
      v7 = 0LL;
      v8 = (char *)Pool2 + 2 * v5 + 264;
      do
      {
        v9 = 3 * v7;
        v10 = (unsigned int)(v3 * v7);
        v7 = (unsigned int)(v7 + 1);
        *(_QWORD *)&Pool2[2 * v9 + 6] = (char *)Pool2 + v10 + 264;
        *(_QWORD *)&Pool2[2 * v9 + 8] = &v6[v10];
        *(_QWORD *)&Pool2[2 * v9 + 10] = &v8[v10];
      }
      while ( (unsigned int)v7 < 0xA );
      PpmHeteroInitTableCollection = (__int64)Pool2;
      PpmHeteroInitTableState = 1;
    }
  }
}
