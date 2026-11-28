/*
 * XREFs of ?TaskCondEval_IsBrightnessAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409900
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall TaskCondEval_IsBrightnessAvailable(struct INamedPropertyStore *a1, int *a2)
{
  signed int result; // eax
  BOOL v4; // ebx
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
LABEL_4:
    v4 = spc.VideoDimPresent != 0;
    goto LABEL_5;
  }
  v4 = 0;
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = v4;
  return result;
}
