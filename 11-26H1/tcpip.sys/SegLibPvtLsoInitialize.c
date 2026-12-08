/*
 * XREFs of SegLibPvtLsoInitialize
 * Callers:
 *     SegLibCreateMultiNbNblClone
 * Callees:
 *     Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline
 *     SegLibPvtGetTcpDataOffset
 */

__int64 __fastcall SegLibPvtLsoInitialize(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  PVOID v7; // rbx
  char v11; // bp
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  NTSTATUS TcpDataOffset; // esi
  int v16; // eax
  char v17; // al
  unsigned __int64 v18; // rcx
  char v19; // r8
  unsigned int v20; // eax

  LODWORD(v7) = a5;
  if ( !a5 )
  {
    v7 = a2->NetBufferListInfo[2];
  }
  v11 = 1;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v13 = (unsigned int)v7 & 0xFFFFF;
    if ( ((unsigned int)v7 & 0xFFFFF) == 0 )
    {
      return (unsigned int)-1071448043;
    }
  }
  else
  {
    v13 = 0;
  }
  *(_BYTE *)(a1 + 26) = a3;
  v14 = ((unsigned int)v7 >> 20) & 0x3FF;
  *(_WORD *)(a1 + 22) = v14;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(a2->FirstNetBuffer, v14, (USHORT *)(a1 + 24));
  if ( TcpDataOffset < 0 )
  {
    return (unsigned int)TcpDataOffset;
  }
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
  {
    v16 = Feature_NVBugFixes2611__private_featureState & 1;
  }
  else
  {
    v16 = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v16 )
  {
    v13 = (unsigned int)v7 & 0xFFFFF;
  }
  v17 = *(_BYTE *)(a1 + 27);
  v18 = *(unsigned __int8 *)(a1 + 26) + 20LL;
  *(_DWORD *)a1 = v13;
  v19 = v17 ^ (v17 ^ (32 * a7)) & 0x20;
  *(_BYTE *)(a1 + 27) = v19 & 0xEF;
  if ( v18 > *(unsigned __int16 *)(a1 + 22) )
  {
    return (unsigned int)-1071448043;
  }
  v20 = *(_DWORD *)(a2->Link.Region + 24) - *(unsigned __int16 *)(a1 + 24);
  *(_QWORD *)(a1 + 4) = v20;
  if ( v20 )
  {
    *(_DWORD *)(a1 + 8) = (v20 - 1) / v13;
  }
  if ( ((unsigned int)v7 & 0x40000000) == 0 || (int)v7 >= 0 )
  {
    v11 = 0;
  }
  *(_WORD *)(a1 + 20) = a6;
  *(_BYTE *)(a1 + 27) = v11 & 0xF7 | v19 & 0xE6;
  return (unsigned int)TcpDataOffset;
}
