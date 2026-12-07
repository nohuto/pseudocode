/*
 * XREFs of CmpValueEnumStackMatchingValueInUpperLayer
 * Callers:
 *     CmpValueEnumStackAdvance
 * Callees:
 *     CmpFindNameInListCellWithStatus
 *     CmpValueEnumStackGetEntryAtLayerHeight
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpValueEnumStackMatchingValueInUpperLayer(__int64 a1, __int16 a2, unsigned __int16 *a3, char *a4)
{
  __int16 v4; // di
  int v8; // ebp
  char v9; // bl
  __int64 result; // rax
  __int64 EntryAtLayerHeight; // rax
  UNICODE_STRING v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2 + 1;
  v12 = 0LL;
  RtlInitUnicodeString(&v12, 0LL);
  v12.Buffer = a3 + 10;
  v12.Length = a3[1];
  v12.MaximumLength = v12.Length;
  v8 = (a3[8] & 1) << 16;
  v9 = 0;
  while ( v4 <= *(__int16 *)(a1 + 12) )
  {
    EntryAtLayerHeight = CmpValueEnumStackGetEntryAtLayerHeight(a1, v4);
    result = CmpFindNameInListCellWithStatus(
               *(_QWORD *)EntryAtLayerHeight,
               *(_QWORD *)(EntryAtLayerHeight + 8),
               *(_DWORD *)(EntryAtLayerHeight + 24),
               (unsigned __int8 **)&v12,
               v8,
               0LL,
               (unsigned int *)&v13);
    if ( (int)result >= 0 )
    {
      v9 = 1;
      break;
    }
    if ( (_DWORD)result != -1073741772 )
    {
      return result;
    }
    ++v4;
  }
  *a4 = v9;
  return 0LL;
}
