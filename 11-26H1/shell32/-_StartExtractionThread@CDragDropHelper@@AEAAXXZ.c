/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1802F52CC
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180130D24 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802E242C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  struct IStream **v2; // rbx
  IUnknown *v3; // rdx
  unsigned __int16 IsComputingImageCF; // ax
  unsigned __int16 v5; // ax
  LPSTREAM *ppStm; // [rsp+58h] [rbp+10h] BYREF

  ppStm = 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc(this, 64, 0x10uLL, (void **)&ppStm) >= 0 )
  {
    v2 = ppStm;
    ppStm[1] = (LPSTREAM)*((_QWORD *)this + 9);
    v3 = (IUnknown *)*((_QWORD *)this + 20);
    if ( v3 && CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, v3, v2) >= 0 )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsComputingImageCF, 1);
      *((_DWORD *)this + 49) = 1;
      if ( (unsigned int)SHQueueUserWorkItem(CDragDropHelper::s_ExtractThumbnailThreadProc, v2, 0LL, 0LL, 0LL, 0LL, 16) )
        v2 = 0LL;
      if ( v2 )
      {
        v5 = _GetIsComputingImageCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), v5, 0);
        *((_DWORD *)this + 49) = 0;
        SafeReleaseMarshalInterface(v2);
      }
    }
    LocalFree(v2);
  }
}
