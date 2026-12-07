/*
 * XREFs of SdbGetTagDataSize
 * Callers:
 *     KsepDbReadKData
 *     SdbMergeIsEntryUpdated
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetNextIndexedRecord
 *     SdbpGetNextTagId
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMergeAreTagValuesEqual
 *     SdbpReadTagData
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagFromTagID
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbGetTagDataSize(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax
  int v5; // r15d
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-10h]
  unsigned int v9; // [rsp+58h] [rbp+28h] BYREF

  v9 = 0;
  TagFromTagID = SdbGetTagFromTagID(a1, a2);
  v5 = TagFromTagID;
  v6 = TagFromTagID & 0xF000;
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    switch ( v6 )
    {
      case 36864:
LABEL_3:
        v9 = 0;
        if ( !(unsigned int)SdbpReadMappedData(a1, a2 + 2, &v9, 4u) )
        {
          v9 = 0x20000000;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbGetTagDataSize",
            311LL,
            (__int64)"Error reading size data [%x]",
            -1073741789);
        }
        result = v9;
        goto LABEL_6;
      case 16384:
        goto LABEL_12;
      case 12288:
        result = 2LL;
        break;
      case 24576:
LABEL_12:
        result = 4LL;
        break;
      case 20480:
        result = 8LL;
        break;
      case 4096:
        result = 0LL;
        break;
      case 8192:
        result = 1LL;
        break;
      case 28672:
      case 32768:
        goto LABEL_3;
      default:
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbGetTagDataSize",
          318LL,
          (__int64)"Invalid TAG_TYPE encountered TAG: [0x%x]",
          v5);
        return 0x20000000LL;
    }
    v9 = result;
LABEL_6:
    if ( (unsigned int)result + a2 >= (unsigned int)result && (unsigned int)result + a2 <= *(_DWORD *)(a1 + 20) )
    {
      return result;
    }
    LODWORD(v8) = -1073741675;
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 329LL, (__int64)"Error reading size data [%x]", v8);
    return 0x20000000LL;
  }
  switch ( v6 )
  {
    case 24576:
      goto LABEL_25;
    case 12288:
      result = 2LL;
      goto LABEL_26;
    case 16384:
LABEL_25:
      result = 4LL;
LABEL_26:
      v9 = result;
      goto LABEL_27;
    case 4096:
      result = 0LL;
      goto LABEL_26;
    case 8192:
      result = 1LL;
      goto LABEL_26;
    case 20480:
      result = 8LL;
      goto LABEL_26;
  }
  v9 = 0;
  if ( !(unsigned int)SdbpReadMappedData(a1, a2 + 2, &v9, 4u) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 364LL, (__int64)"Error reading size data");
  }
  result = v9;
LABEL_27:
  if ( (unsigned int)result + a2 < (unsigned int)result || (unsigned int)result + a2 > *(_DWORD *)(a1 + 20) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 375LL, (__int64)"Error reading size data");
    return 0x20000000LL;
  }
  return result;
}
