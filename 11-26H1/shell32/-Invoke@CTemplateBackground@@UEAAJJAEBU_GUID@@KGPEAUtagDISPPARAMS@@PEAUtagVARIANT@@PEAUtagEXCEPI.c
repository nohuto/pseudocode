/*
 * XREFs of ?Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A2240
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x1800A2498 (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 */

__int64 __fastcall CTemplateBackground::Invoke(
        CTemplateBackground *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v7; // ebx

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  if ( a2 == 199 )
  {
    v7 = 0;
    CTemplateBackground::_SetFolderType((CTemplateBackground *)((char *)this - 232));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
