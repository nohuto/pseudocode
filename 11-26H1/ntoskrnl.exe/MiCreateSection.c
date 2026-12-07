/*
 * XREFs of MiCreateSection
 * Callers:
 *     AlpcpCreateSection
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MmCreateCacheManagerSection
 *     MmCreateSection
 *     MmCreateSectionEx
 *     MmCreateSpecialImageSection
 * Callees:
 *     memset_0
 *     MiCreateImageOrDataSection
 *     MiCreatePagingFileMap
 *     MiFinishCreateSection
 *     MiInitializeCreateSectionPacket
 *     MiLogSectionObjectEvent
 *     MmExtendSection
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 */

__int64 __fastcall MiCreateSection(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned __int8 a8,
        ULONG_PTR a9,
        __int64 a10,
        char a11,
        int a12,
        __int64 a13)
{
  unsigned int i; // ebx
  int SectionPacket; // edi
  int ImageOrDataSection; // eax
  __int64 v20; // rsi
  _QWORD *v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r8
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v26[2]; // [rsp+70h] [rbp-90h] BYREF
  int v27[10]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  PVOID Object; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+130h] [rbp+30h]

  for ( i = 0; ; i = (((unsigned int)v27[0] >> 23) & 1) << 23 )
  {
    memset_0(v27, 0, 0xC8uLL);
    SectionPacket = MiInitializeCreateSectionPacket(v27, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
    if ( SectionPacket < 0 )
    {
      break;
    }
    v27[0] |= i;
    if ( !v28 && !v29 )
    {
      SectionPacket = MiCreatePagingFileMap((__int64)v27);
LABEL_7:
      if ( SectionPacket >= 0 )
      {
        SectionPacket = MiFinishCreateSection((__int64)v27);
        if ( SectionPacket >= 0 )
        {
          v20 = v30;
          v21 = Object;
          v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v30 + 24LL), -1LL, -1LL);
          v23 = v22;
          if ( ((*(_DWORD *)(v20 + 56) & 0x20) != 0 || (v27[0] & 9) != 0 || (*(_DWORD *)(v20 + 56) & 0x8000) == 0)
            && v21[6] <= v22
            || (v24 = (LARGE_INTEGER)v21[6],
                v21[6] = v23,
                v26[0] = v24,
                SectionPacket = MmExtendSection((__int64)v21, v26, v27[0] & 1),
                SectionPacket >= 0) )
          {
            *a1 = v21;
            if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400001) != 0 && !*(_QWORD *)(v20 + 64) )
            {
              MiLogSectionObjectEvent((__int64)v21, 1LL);
            }
          }
          else
          {
            ObfDereferenceObjectWithTag(v21, 'CSmM');
          }
        }
      }
      break;
    }
    ImageOrDataSection = MiCreateImageOrDataSection((__int64)v27);
    SectionPacket = ImageOrDataSection;
    if ( ImageOrDataSection != -1073741740 && ImageOrDataSection != -1073740682 )
    {
      goto LABEL_7;
    }
    if ( v32 )
    {
      PsDereferencePartition(v32, 1883458893LL);
    }
  }
  if ( v32 )
  {
    PsDereferencePartition(v32, 1883458893LL);
  }
  return (unsigned int)SectionPacket;
}
