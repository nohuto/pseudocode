/*
 * XREFs of ?RtlStringCchCopyA@@YAJPEAD_KPEBD@Z
 * Callers:
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 *     ?Initialize@VIDPNSOURCEINFO@@QEAAJPEAVDXGADAPTER@@I@Z
 *     DpiAcpiPrepareDisplayMuxSupport
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyA(char *a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // rax
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *a1++ = *a3++;
      --v3;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
    {
      v4 = a1;
    }
    *v4 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}
