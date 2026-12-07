/*
 * XREFs of PciFpbpClearBusNumberDecodeUpstream
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     __security_check_cookie
 *     PciFpbCopyResourceDescriptor
 *     PciFpbDestroyMemoryRangeList
 *     PciFpbpChangeBusNumberRange
 *     PciFpbpRemoveBusNumbers
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 */

_QWORD *__fastcall PciFpbpClearBusNumberDecodeUpstream(__int64 a1, __int64 a2, char a3)
{
  char v6; // di
  __int64 v7; // rsi
  char i; // r8
  unsigned __int64 j; // rdx
  unsigned __int64 v10; // rbx
  _QWORD *result; // rax
  _QWORD *v12; // rdi
  unsigned __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+28h] [rbp-48h] BYREF
  ULONG v15[10]; // [rsp+38h] [rbp-38h] BYREF

  BitMapHeader = 0LL;
  BitMapHeader.SizeOfBitMap = 1;
  memset(v15, 0, 36);
  RtlInitializeBitMap((PRTL_BITMAP)&BitMapHeader.Buffer, &v15[2], 0x100u);
  RtlSetAllBits((PRTL_BITMAP)&BitMapHeader.Buffer);
  v6 = 1;
  if ( a2 )
  {
    v6 = 0;
    PciFpbCopyResourceDescriptor(a2, (__int64)&BitMapHeader);
  }
  v7 = *(_QWORD *)(a1 + 8);
  for ( i = v6; ; i = 0 )
  {
    PciFpbpRemoveBusNumbers(a1, (int *)&BitMapHeader, i, a3);
    _InterlockedOr((volatile signed __int32 *)(a1 + 196), 1u);
    a1 = *(_QWORD *)(a1 + 16);
    if ( !a1 )
    {
      break;
    }
  }
  v13 = 0LL;
  for ( j = 0LL; ; j = (unsigned __int64)v12 + v10 )
  {
    result = (_QWORD *)PciFpbResourceDescriptorFindNextConsecutiveRange((int *)&BitMapHeader, j, &v13, 0);
    v12 = result;
    if ( !result )
    {
      break;
    }
    v10 = v13;
    PciFpbpChangeBusNumberRange((_DWORD *)(v7 + 56), v13, (_DWORD)result + v13 - 1, 1);
    v13 = (unsigned __int64)v12 + v10;
  }
  if ( BitMapHeader.SizeOfBitMap == 2 || BitMapHeader.SizeOfBitMap == 3 )
  {
    return PciFpbDestroyMemoryRangeList((_QWORD **)&BitMapHeader.Buffer);
  }
  return result;
}
