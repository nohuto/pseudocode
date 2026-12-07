/*
 * XREFs of ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 * Callers:
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(CCD_TOPOLOGY *this, const struct _LUID *a2)
{
  __int64 v2; // r8
  unsigned int v3; // r11d
  unsigned int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // rax

  v2 = *((_QWORD *)this + 8);
  v3 = 0;
  if ( *(_WORD *)(v2 + 20) )
  {
    v5 = 0;
    do
    {
      v6 = 296LL * v5;
      if ( *(_DWORD *)(v2 + v6 + 72) == a2->LowPart && *(_DWORD *)(v2 + v6 + 76) == a2->HighPart )
      {
        v7 = *(_QWORD *)(v2 + v6 + 56);
        if ( (v7 & 0x10000000000000LL) != 0 )
        {
          v3 = 1;
          *(_QWORD *)(v2 + v6 + 56) = v7 & 0xFFFFFFFFFFFFFEFEuLL;
          *(_QWORD *)(*((_QWORD *)this + 8) + v6 + 64) &= 0xFFFFFFFFFFFFFEFEuLL;
          *(_QWORD *)(*((_QWORD *)this + 8) + v6 + 56) &= ~0x10000000000000uLL;
        }
      }
      v2 = *((_QWORD *)this + 8);
      ++v5;
    }
    while ( v5 < *(unsigned __int16 *)(v2 + 20) );
  }
  return v3;
}
