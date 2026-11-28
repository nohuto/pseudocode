/*
 * XREFs of ?FillArrayWithIid@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIFullscreenCloudExperienceManager@@UIFullscreenShellHostManager@@UIImmersiveLayoutChanges@@VFtmBase@23@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18027C82C
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18027CA20 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IFullscreenCloudExperienceManager,IFullscreenShellHostManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // r9d
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_1b69f343_1af8_43fb_bfe3_b27c09b74d0b;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_6a5e657d_223a_4875_838b_c311ed73523b;
  result = (unsigned int)(v3 + 6);
  *a2 = result;
  return result;
}
