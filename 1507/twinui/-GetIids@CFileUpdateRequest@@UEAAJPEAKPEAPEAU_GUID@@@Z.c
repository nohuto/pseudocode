/*
 * XREFs of ?GetIids@CFileUpdateRequest@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803F1E00
 * Callers:
 *     ?GetIids@CFileUpdateRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A0D0 (-GetIids@CFileUpdateRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIFileUpdateRequestInternal@@@WRL@Microsoft@@U?$InterfaceList@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A0E0 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U-$Interf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequest::GetIids(CFileUpdateRequest *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_40c82536_c1fe_4d93_a792_1e736bc70837;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
