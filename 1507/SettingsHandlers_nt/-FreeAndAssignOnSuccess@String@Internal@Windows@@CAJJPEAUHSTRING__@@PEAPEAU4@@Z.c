/*
 * XREFs of ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x18003A890
 * Callers:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18003EAEC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BE890 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18015C2F8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18015D2FC (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x180242954 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::FreeAndAssignOnSuccess(int a1, HSTRING a2, HSTRING *a3)
{
  HSTRING v4; // rcx

  if ( a1 >= 0 )
  {
    v4 = *a3;
    *a3 = a2;
    WindowsDeleteString(v4);
  }
  return (unsigned int)a1;
}
