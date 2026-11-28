/*
 * XREFs of ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180008C5C
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180008890 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180008F40 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetUserTime(BOOL SecuritySet, const unsigned __int16 *a2)
{
  char *v4; // rdi
  __int64 i; // rcx
  _BYTE v7[12]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v8; // [rsp+2Ch] [rbp-6Ch]
  char v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+58h] [rbp-40h]
  int v11; // [rsp+70h] [rbp-28h]

  memset_0(v7, 0, 0x48uLL);
  v10 = -1;
  v4 = &v9;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v4 = -1082130432;
    v4 += 4;
  }
  v11 &= 0xFFFFFFF8;
  CUADBLog::_LockedGetCountWithDefault(SecuritySet, a2, 1, (struct CUACount *)v7);
  return v8;
}
