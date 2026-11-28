/*
 * XREFs of SegLibPvtLsoInitialize @ 0x140070278
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     SegLibPvtGetTcpDataOffset @ 0x140074F58 (SegLibPvtGetTcpDataOffset.c)
 *     Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline @ 0x1401C46AC (Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall SegLibPvtLsoInitialize(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5, __int16 a6, char a7)
{
  __int64 v7; // rbx
  char v11; // bp
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v13; // edi
  int TcpDataOffset; // esi
  int v15; // eax
  char v16; // al
  unsigned __int64 v17; // rcx
  char v18; // r8
  unsigned int v19; // eax

  LODWORD(v7) = a5;
  if ( !a5 )
    v7 = *(_QWORD *)(a2 + 160);
  v11 = 1;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    v13 = v7 & 0xFFFFF;
    if ( (v7 & 0xFFFFF) == 0 )
      return (unsigned int)-1071448043;
  }
  else
  {
    v13 = 0;
  }
  *(_BYTE *)(a1 + 26) = a3;
  *(_WORD *)(a1 + 22) = ((unsigned int)v7 >> 20) & 0x3FF;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(*(PNET_BUFFER *)(a2 + 8));
  if ( TcpDataOffset < 0 )
    return (unsigned int)TcpDataOffset;
  if ( (Feature_NVBugFixes2611__private_featureState & 0x10) != 0 )
    v15 = Feature_NVBugFixes2611__private_featureState & 1;
  else
    v15 = Feature_NVBugFixes2611__private_IsEnabledDeviceUsageNoInline();
  if ( !v15 )
    v13 = v7 & 0xFFFFF;
  v16 = *(_BYTE *)(a1 + 27);
  v17 = *(unsigned __int8 *)(a1 + 26) + 20LL;
  *(_DWORD *)a1 = v13;
  v18 = v16 ^ (v16 ^ (32 * a7)) & 0x20;
  *(_BYTE *)(a1 + 27) = v18 & 0xEF;
  if ( v17 > *(unsigned __int16 *)(a1 + 22) )
    return (unsigned int)-1071448043;
  v19 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - *(unsigned __int16 *)(a1 + 24);
  *(_QWORD *)(a1 + 4) = v19;
  if ( v19 )
    *(_DWORD *)(a1 + 8) = (v19 - 1) / v13;
  if ( (v7 & 0x40000000) == 0 || (int)v7 >= 0 )
    v11 = 0;
  *(_WORD *)(a1 + 20) = a6;
  *(_BYTE *)(a1 + 27) = v11 & 0xF7 | v18 & 0xE6;
  return (unsigned int)TcpDataOffset;
}
