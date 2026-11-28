/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180423A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     RemoveDescriptionFromDataObject @ 0x1804EDA68 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 120) = 1;
  RemoveDescriptionFromDataObject(*((_QWORD *)this + 5), v1);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 5);
  result = 0LL;
  *((_BYTE *)this + 120) = 0;
  return result;
}
