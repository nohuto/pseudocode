/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 * Callees:
 *     StringCopyWorkerW_0
 */

__int64 __fastcall StringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // edx

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    v4 = -2147024809;
    if ( v3 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    if ( v3 > 0x7FFFFFFF )
    {
      v4 = -2147024809;
LABEL_6:
      *a1 = 0;
      return v4;
    }
    return (unsigned int)StringCopyWorkerW_0(a1, a2 >> 1, 0LL, a3, 0x7FFFFFFEuLL);
  }
  return v4;
}
