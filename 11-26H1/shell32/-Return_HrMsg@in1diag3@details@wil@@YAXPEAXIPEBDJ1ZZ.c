/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180036400 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1800A0050 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 *     ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x1801423B0 (-ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z.c)
 *     ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142784 (-ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801EFC80 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180242118 (-s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     WaitForWinUIAsyncOnSta @ 0x180354768 (WaitForWinUIAsyncOnSta.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x180599FA0 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805C7E14 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     ?ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z @ 0x1805C802C (-ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationFileElement@@@Z.c)
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z @ 0x1805C8384 (-ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociat.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180205ECC (--$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int v6; // [rsp+20h] [rbp-48h]
  wil::details *v7; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v6, retaddr, v7);
}
