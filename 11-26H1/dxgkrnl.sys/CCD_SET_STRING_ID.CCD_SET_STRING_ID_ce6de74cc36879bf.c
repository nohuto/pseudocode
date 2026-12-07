/*
 * XREFs of ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 *     _CcdRetrieveSetIdFromRegistry
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_ParseMonitorDescriptors@CCD_SET_STRING_ID@@AEAAXXZ
 *     memmove
 */

CCD_SET_STRING_ID *__fastcall CCD_SET_STRING_ID::CCD_SET_STRING_ID(
        CCD_SET_STRING_ID *this,
        const struct _UNICODE_STRING *a2)
{
  unsigned __int16 v4; // di
  PVOID v5; // rax
  PVOID v6; // rbp
  unsigned __int16 Length; // cx
  __int64 i; // r8
  int v9; // eax

  *(_DWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 40) = 0LL;
  v4 = a2->Length >> 1;
  if ( v4 > *((_WORD *)this + 5) )
  {
    v5 = operator new[](v4, 0x63644356u, POOL_FLAG_PAGED);
    v6 = v5;
    if ( !v5 )
    {
      WdLogSingleEntry1(6LL, v4);
      v9 = -1073741801;
      WdLogGlobalForLineNumber = 1863;
      goto LABEL_7;
    }
    memmove(v5, *((const void **)this + 2), *((unsigned __int16 *)this + 4));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 2));
    *((_QWORD *)this + 2) = v6;
    *((_WORD *)this + 5) = v4;
  }
  Length = a2->Length;
  for ( i = 0LL; (unsigned int)i < a2->Length >> 1; Length = a2->Length )
  {
    *(_BYTE *)(i + *((_QWORD *)this + 2)) = a2->Buffer[i];
    i = (unsigned int)(i + 1);
  }
  *((_WORD *)this + 4) = Length >> 1;
  v9 = 0;
LABEL_7:
  *(_DWORD *)this = v9;
  if ( *((_WORD *)this + 4) > 0x4000u )
  {
    WdLogSingleEntry0(1LL, a2, i);
    WdLogGlobalForLineNumber = 1246;
  }
  CCD_SET_STRING_ID::_ParseMonitorDescriptors(this);
  return this;
}
