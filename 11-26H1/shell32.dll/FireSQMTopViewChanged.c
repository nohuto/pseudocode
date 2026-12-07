/*
 * XREFs of ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall FireSQMTopViewChanged(const struct TOPVIEWKEY *this, const struct TOPVIEWKEY *a2, struct IUnknown *a3)
{
  const struct _GUID *v6; // rdx
  int SQMIDForFolderTypeKind; // r14d
  struct IUnknown *v8; // rdx
  int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v10; // rdx
  int SQMIDForBrowserHost; // esi
  const struct TOPVIEWKEY *v12; // rdx
  int SQMIDForTopView; // edi
  const struct TOPVIEWKEY *v14; // rdx
  int v15; // ebx
  _DWORD v16[20]; // [rsp+20h] [rbp-60h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Usage) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(this, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(a3, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(a3, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(this, v12);
    v15 = SQM::GetSQMIDForTopView(a2, v14);
    memset_0(v16, 0, sizeof(v16));
    v16[2] = SQMIDForFolderTypeKind;
    v16[0] = 1;
    v16[6] = SQMIDForFolderTypeContainer;
    v16[4] = 1;
    v16[10] = SQMIDForBrowserHost;
    v16[8] = 1;
    v16[14] = SQMIDForTopView;
    v16[12] = 1;
    v16[18] = v15;
    v16[16] = 1;
    WinSqmAddToStream(0LL, 5206LL, 5LL, (__int64)v16);
  }
}
