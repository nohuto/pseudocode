/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 * Callers:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 * Callees:
 *     <none>
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  __int64 v1; // rdx
  struct CMenuBand *result; // rax

  v1 = *((int *)this + 4);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(*((_QWORD *)this + 3) + 48 * (v1 - 1));
    if ( result )
    {
      ++*((_DWORD *)result + 16);
    }
  }
  return result;
}
