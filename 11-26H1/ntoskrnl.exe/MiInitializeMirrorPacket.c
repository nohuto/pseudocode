/*
 * XREFs of MiInitializeMirrorPacket
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     CcNotifyWriteBehind
 *     ExAllocatePoolMm
 *     memset_0
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiInitializeMirrorPacket(char *a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edi
  int v6; // eax
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax

  v4 = *(_DWORD *)(a2 + 32);
  if ( (v4 & 1) != 0 && (v4 & 0x404) != 0 )
  {
    return 3221225485LL;
  }
  v5 = v4 & 0xFFFFFBFA;
  if ( (v4 & 8) == 0 )
  {
    v5 = *(_DWORD *)(a2 + 32);
  }
  if ( (v5 & 0x400) != 0 && (v5 & 4) != 0
    || (v5 & 0xC0) != 0 && ((v5 & 0xFFFFFC2E) != 0 || (v5 & 0x11) != 0x11 || (v5 & 0xC0) == 0xC0)
    || (v5 & 0x100) != 0 && (v5 & 0xFFFFFC2E) != 0
    || (v5 & 0x42D) == 0x20 )
  {
    return 3221225485LL;
  }
  if ( (v5 & 0x80A) == 0 )
  {
    CcNotifyWriteBehind();
  }
  memset_0(a1, 0, 0x48uLL);
  *((_DWORD *)a1 + 2) = v5;
  *(_QWORD *)a1 = a2;
  *((_DWORD *)a1 + 3) = 8;
  *((_DWORD *)a1 + 16) = 0;
  *((_WORD *)a1 + 10) = 4369;
  *((_QWORD *)a1 + 3) = KeGetCurrentThread();
  *((_QWORD *)a1 + 5) = (unsigned __int64)(a1 + 32) & -(__int64)((v5 & 0x200) != 0);
  *((_DWORD *)a1 + 4) = 0;
  if ( (v5 & 1) != 0 )
  {
    *((_DWORD *)a1 + 4) = 3;
LABEL_22:
    v6 = 0;
    goto LABEL_23;
  }
  if ( (v5 & 0x400) != 0 )
  {
    goto LABEL_20;
  }
  if ( (v5 & 4) != 0 )
  {
    *((_DWORD *)a1 + 3) = 7;
LABEL_21:
    *((_DWORD *)a1 + 4) = 2;
    goto LABEL_22;
  }
  v6 = 1;
  if ( (v5 & 8) != 0 )
  {
LABEL_20:
    *((_DWORD *)a1 + 3) = 0;
    goto LABEL_21;
  }
LABEL_23:
  *((_DWORD *)a1 + 16) = 4 * v6;
  if ( (dword_140E36988 & 8) != 0 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1 + 32);
    PoolMm = ExAllocatePoolMm(64LL, 4080LL, 2051566925LL, CurrentProcessorColor | 0x80000000);
    *((_QWORD *)a1 + 6) = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    *((_QWORD *)a1 + 7) = 255LL;
  }
  return 0LL;
}
