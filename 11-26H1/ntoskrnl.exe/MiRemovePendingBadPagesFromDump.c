/*
 * XREFs of MiRemovePendingBadPagesFromDump
 * Callers:
 *     MmGetDumpRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall MiRemovePendingBadPagesFromDump(__int64 a1)
{
  __int64 v1; // r10
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned int *v7; // rdi
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rbp

  v1 = a1;
  if ( qword_140E2EEC8 )
  {
    if ( qword_140E2EED8 )
    {
      v7 = (unsigned int *)MmPhysicalMemoryBlock;
      if ( MmPhysicalMemoryBlock )
      {
        v8 = 0LL;
        v9 = 0;
        if ( *(_DWORD *)MmPhysicalMemoryBlock )
        {
          do
          {
            v10 = *(_QWORD *)&v7[4 * v9 + 4];
            v11 = *(_QWORD *)&v7[4 * v9 + 6];
            v12 = 48 * v10 - 0x220000000000LL;
            while ( v11 )
            {
              if ( (*(_BYTE *)(v12 + 35) & 0x40) != 0 )
              {
                if ( *(int *)(v12 + 32) < 0 )
                {
                  guard_dispatch_icall_no_overrides(v1, v10, 1LL);
                  v1 = a1;
                }
                if ( ++v8 == qword_140E2EEC8 )
                {
                  v9 = *v7 - 1;
                  break;
                }
              }
              --v11;
              ++v10;
              v12 += 48LL;
            }
            ++v9;
          }
          while ( v9 < *v7 );
        }
      }
    }
    else
    {
      v2 = (_QWORD *)qword_140E2EEC0;
      v3 = 0LL;
      while ( v2 )
      {
        v3 = v2;
        v2 = (_QWORD *)*v2;
      }
      while ( v3 )
      {
        v4 = v3[3];
        if ( *(int *)(v4 + 32) < 0 )
        {
          guard_dispatch_icall_no_overrides(v1, (v4 + 0x220000000000LL) / 48, 1LL);
          v1 = a1;
        }
        v5 = (_QWORD *)v3[1];
        if ( v5 )
        {
          v3 = (_QWORD *)v3[1];
          if ( *v5 )
          {
            do
            {
              v3 = (_QWORD *)*v3;
            }
            while ( *v3 );
          }
        }
        else
        {
          do
          {
            v6 = v3;
            v3 = (_QWORD *)(v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v3 && (_QWORD *)*v3 != v6 );
        }
      }
    }
  }
}
