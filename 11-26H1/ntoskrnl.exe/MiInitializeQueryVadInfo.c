/*
 * XREFs of MiInitializeQueryVadInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiIsSoftwareEnclave
 *     MiReadVadFlags
 *     MiReferenceControlAreaFile
 */

unsigned __int64 __fastcall MiInitializeQueryVadInfo(__int64 a1)
{
  int VadFlags; // eax
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r9
  char v6; // r8
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rcx

  VadFlags = MiReadVadFlags(*(_QWORD *)(a1 + 136));
  v6 = VadFlags;
  if ( (VadFlags & 0x80000) != 0 )
  {
    if ( MiIsSoftwareEnclave(v4) )
    {
      *(_DWORD *)(a1 + 72) |= 0x40u;
    }
    if ( (*(unsigned int *)(v10 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_DWORD *)(a1 + 72) |= 0x80u;
    }
    result = v9 & 0x1C;
    if ( (_DWORD)result == 4 )
    {
      *(_DWORD *)(a1 + 72) |= 8u;
    }
    else if ( (_DWORD)result == 12 )
    {
      *(_DWORD *)(a1 + 72) |= 0x10u;
    }
    if ( (v9 & 0x100000) != 0 )
    {
      *(_DWORD *)(a1 + 72) |= 0x20u;
    }
  }
  else
  {
    result = *(_QWORD *)(v5 + 80);
    v8 = *(_QWORD *)result;
    if ( (v6 & 0x1C) == 8
      || (v3 == 3 && *(_QWORD *)(a1 + 16) >= 0x30uLL || v3 == 7) && (result = *(_QWORD *)(v8 + 64)) != 0 )
    {
      result = *(_DWORD *)(v8 + 56) & 0x30000000;
      if ( (_DWORD)result == 0x10000000 )
      {
        *(_DWORD *)(a1 + 72) |= 4u;
      }
    }
    if ( v3 == 2 )
    {
      v11 = **(_QWORD **)(v5 + 80);
      result = *(_QWORD *)(v11 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a1 + 144) = result;
      if ( !result || (result = MiReferenceControlAreaFile(v11), (*(_QWORD *)(a1 + 144) = result) == 0LL) )
      {
        *(_QWORD *)(a1 + 144) = 1LL;
      }
    }
  }
  return result;
}
