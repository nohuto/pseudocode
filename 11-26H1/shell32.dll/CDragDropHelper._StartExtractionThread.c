/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  struct IStream **v2; // rbx
  IUnknown *v3; // rdx
  __int16 IsComputingImageCF; // ax
  __int16 v5; // ax
  __int64 v6; // [rsp+30h] [rbp-18h]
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
      LODWORD(v6) = 16;
      *((_DWORD *)this + 49) = 1;
      if ( (unsigned int)SHQueueUserWorkItem(
                           (__int64)CDragDropHelper::s_ExtractThumbnailThreadProc,
                           (__int64)v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           v6) )
      {
        v2 = 0LL;
      }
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
