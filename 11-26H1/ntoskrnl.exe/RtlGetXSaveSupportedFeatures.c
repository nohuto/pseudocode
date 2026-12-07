/*
 * XREFs of RtlGetXSaveSupportedFeatures
 * Callers:
 *     KiInitializeXSaveConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetXSaveSupportedFeatures(__int64 a1)
{
  __int64 result; // rax
  unsigned int v12; // r10d
  unsigned int v17; // edi
  int v18; // edx
  int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned int v21; // edi
  unsigned int v22; // r8d
  __int64 v23; // r11
  unsigned int v29; // eax

  _RAX = 1LL;
  __asm { cpuid }
  if ( (_RCX & 0x4000000) == 0 )
  {
    goto LABEL_24;
  }
  _RAX = 13LL;
  __asm { cpuid }
  result = (unsigned int)result;
  *(_QWORD *)a1 = (unsigned int)result | ((unsigned __int64)(unsigned int)_RDX << 32);
  if ( (result & 3) == 3 )
  {
    _RAX = 13LL;
    v12 = 0;
    __asm { cpuid }
    v17 = _RDX;
    v18 = 0;
    if ( (_RAX & 0xA) == 0xA )
    {
      v18 = 2;
    }
    v19 = _RAX & 1 | *(_DWORD *)(a1 + 20) & 0xFFFFFFF8 | v18 & 0xFFFFFFFB | ((_RAX & 0x10) != 0 ? 4 : 0);
    *(_DWORD *)(a1 + 20) = v19;
    if ( (v19 & 2) != 0 )
    {
      v20 = (unsigned int)_RCX | ((unsigned __int64)v17 << 32);
    }
    else
    {
      v20 = 0LL;
    }
    *(_QWORD *)(a1 + 536) = v20;
    *(_DWORD *)(a1 + 28) = 160;
    v21 = 576;
    *(_DWORD *)(a1 + 32) = 160;
    v22 = 2;
    *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 36) = 256;
    do
    {
      v23 = 1LL << v22;
      if ( ((1LL << v22) & *(_QWORD *)a1) != 0 )
      {
        _RAX = 13LL;
        __asm { cpuid }
        *(_DWORD *)(a1 + 8LL * v22 + 28) = _RAX;
        v29 = _RBX + _RAX;
        *(_DWORD *)(a1 + 8LL * v22 + 24) = _RBX;
        if ( v21 >= v29 )
        {
          v29 = v21;
        }
        v21 = v29;
        if ( (_RCX & 2) != 0 )
        {
          *(_QWORD *)(a1 + 544) |= v23;
        }
        if ( (_RCX & 4) != 0 )
        {
          *(_QWORD *)(a1 + 824) |= v23;
        }
      }
      ++v22;
    }
    while ( v22 < 0x40 );
    result = *(unsigned int *)(a1 + 20);
    *(_DWORD *)(a1 + 16) = v21;
    if ( (result & 2) != 0 )
    {
      do
      {
        if ( ((1LL << v12) & *(_QWORD *)(a1 + 536)) != 0 )
        {
          _RAX = 13LL;
          __asm { cpuid }
          *(_DWORD *)(a1 + 4LL * v12 + 556) = result;
          if ( (_RCX & 2) != 0 )
          {
            *(_QWORD *)(a1 + 544) |= 1LL << v12;
          }
        }
        else
        {
          result = *(unsigned int *)(a1 + 8LL * v12 + 28);
          *(_DWORD *)(a1 + 4LL * v12 + 556) = result;
        }
        ++v12;
      }
      while ( v12 < 0x40 );
    }
  }
  else
  {
LABEL_24:
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  return result;
}
