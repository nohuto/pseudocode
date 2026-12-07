/*
 * XREFs of KiDebugTrapOrFaultDispatchTrap
 * Callers:
 *     sub_14074B687
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDebugTrapOrFaultDispatchTrap()
{
  __int64 v0; // rbp
  __int64 v1; // rdx
  __int16 v2; // ax
  int v3; // r8d
  unsigned __int64 v4; // rax

  *(_BYTE *)(v0 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v0 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v0 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( (*(_DWORD *)(v0 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  if ( (KiCpuTracingFlags & 2) != 0 )
  {
    __writemsr(0x1D9u, __readmsr(0x1D9u) | 1);
    v1 = 0LL;
    goto LABEL_22;
  }
  v1 = 0LL;
  if ( (*(_DWORD *)(v0 + 248) & 0x100) != 0 && (__readgsbyte(0x91E2u) & 2) != 0 )
  {
    if ( (*(_BYTE *)(v0 + 240) & 1) != 0 )
    {
      if ( (*(_WORD *)(v0 + 128) & 0x200) != 0 && (*(_WORD *)(v0 + 128) & 0x100) != 0 )
      {
        *(_QWORD *)(v0 + 168) = 0LL;
        *(_QWORD *)(v0 + 160) = 0LL;
LABEL_21:
        v1 = 2LL;
      }
    }
    else
    {
      v2 = __readdr(7u);
      if ( (v2 & 0x200) != 0 && (v2 & 0x100) != 0 )
      {
        v3 = KiLastBranchTOSMSR;
        if ( KiLastBranchTOSMSR )
        {
          v4 = __readmsr(KiLastBranchTOSMSR);
          v3 = v4;
        }
        __readmsr(v3 + KiLastBranchFromBaseMSR);
        __readmsr(v3 + KiLastBranchToBaseMSR);
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  *(_DWORD *)(v0 + 248) &= ~0x100u;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))KiExceptionDispatch)(
           2147483652LL,
           v1,
           *(_QWORD *)(v0 + 232));
}
