/*
 * XREFs of MiHandleDriverNonPagedSections
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDisablePagingOfDriver
 *     MiGetExtendedLoaderBitmap
 *     MiGetPteAddress
 *     MiLockCode
 *     MiSnapDriverRange
 *     MiUnlockCodePage
 *     RtlFindNextForwardRunClear
 *     RtlFindSetBits
 */

__int64 __fastcall MiHandleDriverNonPagedSections(__int64 a1, char a2)
{
  unsigned __int64 v3; // rcx
  int v5; // edi
  int v6; // r12d
  ULONG v7; // ebp
  unsigned __int64 v8; // r15
  RTL_BITMAP *ExtendedLoaderBitmap; // r14
  __int64 v10; // r13
  ULONG SetBits; // eax
  ULONG v12; // ebx
  ULONG NextForwardRunClear; // eax
  ULONG SizeOfBitMap; // edx
  unsigned __int64 PteAddress; // rbx
  int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // ebp
  unsigned __int64 v20; // r14
  unsigned int v21; // eax
  unsigned __int64 v22; // rbx
  unsigned __int64 StartingRunIndex; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp+18h] BYREF

  v24 = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  StartingRunIndex = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
  {
    return 0LL;
  }
  v5 = 0;
  if ( (dword_140FC0204 & 1) != 0 || (a2 & 2) != 0 )
  {
    v19 = 0;
    v20 = 0LL;
    while ( 1 )
    {
      v21 = MiSnapDriverRange(a1, v19, 8, 0LL, &v24, &StartingRunIndex);
      v22 = v24;
      v19 = v21;
      if ( !v24 )
      {
        goto LABEL_16;
      }
      if ( v20 )
      {
        if ( v24 == v20 )
        {
          return (unsigned int)v5;
        }
        MiUnlockCodePage(v24, StartingRunIndex, 0);
LABEL_16:
        if ( !v19 )
        {
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = MiLockCode(a1, v24, StartingRunIndex, 2);
        if ( v5 >= 0 )
        {
          goto LABEL_16;
        }
        v19 = 0;
        v20 = v22;
      }
    }
  }
  MiDisablePagingOfDriver(a1);
  v6 = 1;
  v7 = 0;
  v8 = 0LL;
  ExtendedLoaderBitmap = (RTL_BITMAP *)MiGetExtendedLoaderBitmap(a1);
  while ( 1 )
  {
    LODWORD(StartingRunIndex) = 0;
    if ( v7 == ExtendedLoaderBitmap->SizeOfBitMap )
    {
      break;
    }
    v10 = *(_QWORD *)(a1 + 48);
    SetBits = RtlFindSetBits(ExtendedLoaderBitmap, 1u, v7);
    v12 = SetBits;
    if ( SetBits < v7 || SetBits == -1 )
    {
      break;
    }
    NextForwardRunClear = RtlFindNextForwardRunClear(ExtendedLoaderBitmap, SetBits, (PULONG)&StartingRunIndex);
    SizeOfBitMap = StartingRunIndex;
    if ( !NextForwardRunClear )
    {
      SizeOfBitMap = ExtendedLoaderBitmap->SizeOfBitMap;
    }
    v7 = SizeOfBitMap;
    PteAddress = MiGetPteAddress(v10 + (v12 << 12));
    v18 = (unsigned int)(v17 - 1);
    if ( v6 == 1 )
    {
      v5 = MiLockCode(a1, PteAddress, PteAddress + 8 * v18, 2);
      if ( v5 < 0 )
      {
        v6 = 0;
        v8 = PteAddress;
        v7 = 0;
      }
    }
    else
    {
      if ( PteAddress == v8 )
      {
        return (unsigned int)v5;
      }
      MiUnlockCodePage(PteAddress, PteAddress + 8 * v18, 0);
    }
  }
  return (unsigned int)v5;
}
