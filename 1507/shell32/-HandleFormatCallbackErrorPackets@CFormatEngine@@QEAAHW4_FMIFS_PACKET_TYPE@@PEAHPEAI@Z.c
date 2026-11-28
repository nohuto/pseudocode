/*
 * XREFs of ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1802117BC
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180210DE0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1803EF300 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFormatEngine::HandleFormatCallbackErrorPackets(_DWORD *a1, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r10d
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // ecx

  *a3 = 0;
  v4 = 0;
  *a4 = 28682;
  if ( a1[30] )
    return 1;
  v6 = a2 - 3;
  if ( !v6 )
  {
    *a4 = 28683;
    goto LABEL_21;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    *a4 = 28690;
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *a4 = 28684;
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *a4 = 28685;
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = a1[35] != 0 ? 28686 : 28701;
    goto LABEL_14;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    *a4 = 28687;
    goto LABEL_21;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = a1[207] != 0 ? 28696 : 28688;
LABEL_14:
    *a4 = v14;
    goto LABEL_21;
  }
  v13 = v12 - 2;
  if ( v13 )
  {
    if ( v13 != 19 )
      return v4;
    *a4 = 50133;
  }
  else
  {
    *a4 = 28689;
  }
LABEL_21:
  v4 = 1;
  if ( !a1[32] )
  {
    *a3 = 1;
    a1[32] = 1;
  }
  return v4;
}
