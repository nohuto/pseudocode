/*
 * XREFs of MiCompensateForProcessorErrata
 * Callers:
 *     MiInitializeSystemDefaults
 * Callees:
 *     strstr
 */

__int64 __fastcall MiCompensateForProcessorErrata(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = MiFlags & 0xFFFFFFFFFE7FFFFFuLL | ((unsigned __int64)(KiKvaShadowMode & 3) << 23);
  if ( ((v1 >> 23) & 3) == 0 )
  {
    goto LABEL_5;
  }
  switch ( ((MiFlags & 0xFFFFFFFFFE7FFFFFuLL | ((unsigned __int64)(KiKvaShadowMode & 3) << 23)) >> 23) & 3 )
  {
    case 1uLL:
      word_140E2DD04 = 0;
      break;
    case 2uLL:
      word_140E2DD04 = 256;
      break;
    case 3uLL:
LABEL_5:
      word_140E2DD04 = 1;
      break;
  }
  qword_140E2DB08 = -1LL;
  if ( (v1 & 0x1800000) != 0 && SpcImplementedPhysicalBits > 0 )
  {
    byte_140E01333 = 4;
    qword_140E2DB00 = 1LL << ((unsigned __int8)SpcImplementedPhysicalBits - 1);
    byte_140E01332 = SpcImplementedPhysicalBits - 1;
    qword_140E2DB08 = ~qword_140E2DB00;
  }
  MiFlags = MiFlags & 0xFFFFFFFFCE7FFFFFuLL | ((KiKvaShadowMode & 3) << 23) & 0xCFFFFFFF | 0x20000000;
  if ( KiAccessBitErrata == 1 )
  {
    MiFlags = v1 & 0xFFFFFFFFC7FFFFFFuLL | 0x28000000;
  }
  else if ( KiAccessBitErrata == 2 )
  {
    MiFlags = v1 & 0xFFFFFFFFCFFFFFFFuLL;
  }
  if ( strstr(*(const char **)(a1 + 216), "NOACCESSBITREPLACEMENT") )
  {
    MiFlags &= 0xFFFFFFFFCFFFFFFFuLL;
  }
  result = MiFlags;
  if ( (((unsigned __int64)MiFlags >> 28) & 3) != 0 )
  {
    if ( (((unsigned __int64)MiFlags >> 28) & 3) == 1 )
    {
      byte_140E2DA49 = 1;
      goto LABEL_23;
    }
    if ( (((unsigned __int64)MiFlags >> 28) & 3) == 2 )
    {
      byte_140E2DA49 = -1;
      goto LABEL_23;
    }
  }
  byte_140E2DA49 = 0;
LABEL_23:
  if ( (KeFeatureBits & 0x200000) != 0 )
  {
    result = MiFlags | 0x400;
  }
  else
  {
    if ( (KeFeatureBits & 0x1000000) == 0 )
    {
      goto LABEL_28;
    }
    result = MiFlags | 0x800;
  }
  MiFlags = result;
LABEL_28:
  if ( (KeFeatureBits & 0x400000000000LL) != 0 )
  {
    result |= 0x4000000uLL;
    MiFlags = result;
  }
  return result;
}
