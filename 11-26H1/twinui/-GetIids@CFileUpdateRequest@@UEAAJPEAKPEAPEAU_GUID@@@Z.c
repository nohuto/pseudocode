/*
 * XREFs of ?GetIids@CFileUpdateRequest@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802A7E60
 * Callers:
 *     ?GetIids@CFileUpdateRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802A7EE0 (-GetIids@CFileUpdateRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802A7EF0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateReques.c)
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
