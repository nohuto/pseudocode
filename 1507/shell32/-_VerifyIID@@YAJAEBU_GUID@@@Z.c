/*
 * XREFs of ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x180272510
 * Callers:
 *     SHCreateRelatedItem @ 0x180272610 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x180272660 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x180272710 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _VerifyIID(const struct _GUID *a1)
{
  unsigned int v1; // edx
  GUID **v2; // r9
  int v3; // r8d
  __int64 v4; // rax

  v1 = -2147024809;
  v2 = &off_18068DB60;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_QWORD *)&(*v2)->Data1 - *(_QWORD *)&a1->Data1;
    if ( !v4 )
      v4 = *(_QWORD *)(*v2)->Data4 - *(_QWORD *)a1->Data4;
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( (unsigned __int64)v3 >= 9 )
      return v1;
  }
  return 0;
}
