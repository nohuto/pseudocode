/*
 * XREFs of HvlChangeIsolatedMemoryVisibility
 * Callers:
 *     MxSwitchToPfns
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlChangeIsolatedMemoryVisibility(__int64 a1, unsigned __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rdx
  _QWORD *v10; // r14
  int v11; // eax
  char v12; // cl
  unsigned int v13; // ebx
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v19[96]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h]

  *a4 = 0LL;
  memset(v19, 0, 28);
  v8 = 0;
  v10 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v19, 1, 0LL, 0LL);
  LODWORD(v20) = 219;
  v10[1] = 0LL;
  *v10 = -1LL;
  v11 = *((_DWORD *)v10 + 2);
  v12 = a3 ^ v11;
  v13 = 0;
  *((_DWORD *)v10 + 2) = v11 ^ v12 & 3;
  while ( a2 )
  {
    if ( a2 <= 0x1FE )
    {
      v13 = v13 & 0xFFFFF000 | a2 & 0xFFF;
    }
    else
    {
      v13 = v13 & 0xFFFFF000 | 0x1FE;
    }
    HIDWORD(v20) = v13;
    v14 = 0;
    if ( (v13 & 0xFFF) != 0 )
    {
      do
      {
        v15 = v14++;
        v10[v15 + 2] = v15 + a1;
      }
      while ( v14 < (v13 & 0xFFF) );
    }
    v16 = HvcallInitiateHypercall(v20, *(__int64 *)&v19[24], 0LL);
    *a4 += HIDWORD(v16) & 0xFFF;
    if ( (_WORD)v16 )
    {
      v8 = HvlpHvToNtStatus(v16);
      break;
    }
    v17 = v13 & 0xFFF;
    a1 += v17;
    a2 -= v17;
  }
  HvlpReleaseHypercallPage((unsigned int *)v19, v9);
  return v8;
}
