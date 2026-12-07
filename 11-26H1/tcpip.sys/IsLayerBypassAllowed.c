/*
 * XREFs of IsLayerBypassAllowed
 * Callers:
 *     CheckAcceptBypassOnListeningSocket
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     WfpAleMarshalFqbnValue
 *     WfpPoolFree
 *     WfpReportError
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 LayerActionFromEnumTemplate; // rbx
  int v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+80h] [rbp-80h] BYREF
  __int128 v18; // [rsp+88h] [rbp-78h] BYREF
  _OWORD v19[2]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v20[272]; // [rsp+C0h] [rbp-40h] BYREF

  v17 = 0;
  memset(v19, 0, 30);
  v18 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, (unsigned int *)&v18)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v18, a2, 6, a3, 0, a9, a10, 0, v16, (__int64)v20, &v17);
    *(_QWORD *)((char *)v19 + 4) = 0x200000001LL;
    *(_QWORD *)&v19[1] = v20;
    HIDWORD(v19[0]) = v17;
    DWORD2(v19[1]) = -1;
    LOWORD(v19[0]) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, (__int64)v19, a11);
  }
  if ( *((_QWORD *)&v18 + 1) )
  {
    WfpPoolFree((void **)&v18 + 1);
    *((_QWORD *)&v18 + 1) = 0LL;
    LODWORD(v18) = 0;
  }
  if ( LayerActionFromEnumTemplate )
  {
    WfpReportError(LayerActionFromEnumTemplate, "IsLayerBypassAllowed");
  }
  return LayerActionFromEnumTemplate;
}
