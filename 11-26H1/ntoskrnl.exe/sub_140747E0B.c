/*
 * XREFs of sub_140747E0B
 * Callers:
 *     sub_140747CF4
 * Callees:
 *     HvlSwitchVirtualAddressSpace
 *     KiRestoreThreadIptState
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140747E0B()
{
  __int64 v0; // rbx
  __int64 v1; // rbp
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v5; // r14
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  signed __int64 v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // eax

  _RAX = 56026LL;
  if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  _mm_lfence();
  __writegsbyte(0x91Eu, KeGetPcr()->Prcb.BpbRetpolineState.AllFlags | 2);
  _enable();
  v5 = *(_QWORD *)(v3 + 184);
  if ( v5 != *(_QWORD *)(v2 + 184) )
  {
    _interlockedbittestandset64(
      (volatile signed __int32 *)(*(_QWORD *)(v5 + 128) + 8LL * *(unsigned __int8 *)(v0 + 208) + 8),
      *(unsigned __int8 *)(v0 + 209));
    v6 = *(_QWORD *)(v5 + 40);
    if ( (KiTrapFeatures & 1) != 0 )
    {
      _disable();
      if ( (v6 & 2) != 0 )
      {
        v6 |= 0x8000000000000000uLL;
        *(_DWORD *)(v0 + 44696) |= 1u;
      }
      *(_QWORD *)(v0 + 44672) = v6;
      v6 &= ~0x8000000000000000uLL;
      *(_DWORD *)(v0 + 44696) &= ~2u;
      if ( _bittest((const signed __int32 *)(v5 + 352), 0) )
      {
        *(_DWORD *)(v0 + 44696) ^= 3u;
      }
      _enable();
    }
    if ( (HvlEnlightenments & 1) != 0 )
    {
      HvlSwitchVirtualAddressSpace(v6);
    }
    else
    {
      __writecr3(v6);
      if ( (KiTrapFeatures & 1) != 0 && (v6 & 2) == 0 )
      {
        v7 = __readcr4();
        v7 ^= 0x80uLL;
        __writecr4(v7);
        __writecr4(v7 ^ 0x80);
      }
    }
    _interlockedbittestandreset64(
      (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 184) + 128LL) + 8LL * *(unsigned __int8 *)(v0 + 208) + 8),
      *(unsigned __int8 *)(v0 + 209));
  }
  v8 = *(_QWORD *)(v3 + 40);
  if ( (KiTrapFeatures & 1) != 0 )
  {
    *(_QWORD *)(v0 + 44680) = v8;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v0 - 376) + 4LL) = v8;
  }
  if ( (KiTrapFeatures & 2) != 0 )
  {
    __writemsr(0x1CCu, v8);
  }
  *(_QWORD *)(v0 + 40) = v8;
  if ( v8 < 0 )
  {
    if ( !KiCpuTracingFlags )
    {
      if ( (v1 & 0x80000000000000LL) != 0 )
      {
        v9 = *(_QWORD *)(v3 + 1064);
        if ( *(_QWORD *)(v2 + 1064) != v9 )
        {
          __writemsr(0x1C4u, v9);
        }
      }
      v10 = *(_QWORD *)(v3 + 592) | *(_QWORD *)(v2 + 592) & 0x40000LL | KeEnabledSupervisorXStateFeatures & *(_QWORD *)(v2 + 592);
      *(_WORD *)(v2 + 114) = 0;
      _RCX = *(unsigned int **)(v3 + 96);
      v12 = v10 & 0xFFFFFFFFFFFFFFFDuLL;
      if ( v12 )
      {
        if ( (v1 & 0x20000000000LL) != 0 && (v12 & 1) != 0 )
        {
          __asm { fninit }
        }
        if ( (v1 & 0x4000000000LL) != 0 )
        {
          __asm { xrstors byte ptr [rcx] }
        }
        else if ( (v1 & 0x800000) != 0 )
        {
          _xrstor(_RCX, (unsigned int)v12);
        }
        else
        {
          _fxrstor(_RCX);
        }
      }
      _mm_setcsr(_RCX[6]);
      if ( (v12 & 0x100) != 0 && (_DWORD)KiIptMsrMask )
      {
        KiRestoreThreadIptState(v3);
      }
      if ( !_bittest((const signed __int32 *)(v3 + 116), 0xAu) )
      {
        v13 = *(_DWORD *)(v3 + 1656);
        if ( *(_QWORD *)(*(_QWORD *)(v3 + 544) + 784LL) )
        {
          v13 = *(_DWORD *)(v3 + 240) + 0x2000;
        }
        v14 = *(_QWORD *)(v0 - 384);
        *(_WORD *)(v14 + 82) = v13;
        v15 = HIWORD(v13);
        *(_BYTE *)(v14 + 84) = v15;
        *(_BYTE *)(v14 + 87) = BYTE1(v15);
        __writemsr(0xC0000100, *(_QWORD *)(v3 + 1656));
        if ( (__GS__ & (unsigned __int16)(__ES__ & __DS__)) != 43 )
        {
          if ( (KiTrapFeatures & 4) != 0 )
          {
            JUMPOUT(0x140748076LL);
          }
          JUMPOUT(0x14074807CLL);
        }
        JUMPOUT(0x140748086LL);
      }
      JUMPOUT(0x1407480B3LL);
    }
    JUMPOUT(0x1407480F3LL);
  }
  JUMPOUT(0x14074814ALL);
}
