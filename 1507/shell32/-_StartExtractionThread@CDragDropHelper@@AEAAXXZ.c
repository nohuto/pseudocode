/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180233268
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18022F7D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802193D0 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18022F6FC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180232614 (-_GetIsComputingImageCF@@YAGXZ.c)
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  struct IStream **v2; // rbx
  IUnknown *v3; // rdx
  unsigned __int16 IsComputingImageCF; // ax
  unsigned __int16 v5; // ax
  LPSTREAM *ppStm; // [rsp+58h] [rbp+10h] BYREF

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
