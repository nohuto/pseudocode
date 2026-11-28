/*
 * XREFs of ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x180084A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x1800847D4 (-_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180084AAC (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x180085704 (-_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z @ 0x1805ABB30 (-GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z.c)
 */

__int64 __fastcall CMtPtRemote::GetLabel(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax

  *a2 = 0;
  *a4 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, a3)
    || (unsigned int)CMountPoint::_GetLabelFromDesktopINI(this, a2, a3) )
  {
    *a4 = 1;
    return 0LL;
  }
  result = CMtPtRemote::_GetDisplayName(this, a2);
  if ( (int)result < 0 )
  {
    CMtPtRemote::GetTypeString(this, a2, a3);
    return 0LL;
  }
  return result;
}
