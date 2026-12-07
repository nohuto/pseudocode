/*
 * XREFs of RtlCopySidAndAttributesArray
 * Callers:
 *     CmpBuildAdminInformation
 *     NtQueryInformationToken
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenLoggingInformation
 *     SepCreateTokenEx
 *     SepFilterToken
 *     SeQueryInformationToken
 * Callees:
 *     memmove
 */

NTSTATUS RtlCopySidAndAttributesArray(
        ULONG Count,
        PSID_AND_ATTRIBUTES Src,
        ULONG SidAreaSize,
        PSID_AND_ATTRIBUTES Dest,
        PSID SidArea,
        PSID *RemainingSidArea,
        PULONG RemainingSidAreaSize)
{
  ULONG i; // ebx
  ULONG v13; // edi
  unsigned __int8 *Sid; // rdx
  unsigned int v15; // eax

  for ( i = 0; ; ++i )
  {
    if ( i >= Count )
    {
      *RemainingSidArea = SidArea;
      *RemainingSidAreaSize = SidAreaSize;
      return 0;
    }
    v13 = 4 * *((unsigned __int8 *)Src[i].Sid + 1) + 8;
    if ( v13 > SidAreaSize )
    {
      break;
    }
    Dest[i].Sid = SidArea;
    SidAreaSize -= v13;
    Dest[i].Attributes = Src[i].Attributes;
    Sid = (unsigned __int8 *)Src[i].Sid;
    v15 = 4 * Sid[1] + 8;
    if ( v15 <= v13 )
    {
      memmove(SidArea, Sid, v15);
    }
    SidArea = (char *)SidArea + v13;
  }
  return STATUS_BUFFER_TOO_SMALL;
}
