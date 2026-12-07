/*
 * XREFs of SmpDirtyStoreCreate
 * Callers:
 *     SmpKeyedStoreCreate
 *     SmpSystemStoreCreate
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmProcessCreateRequest
 */

__int64 __fastcall SmpDirtyStoreCreate(struct _SM_PARTITION *a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 v4; // rbp
  int v8; // r8d
  int v9; // ecx
  bool v10; // zf
  unsigned __int64 v11; // rax
  __int64 result; // rax
  _DWORD v13[24]; // [rsp+20h] [rbp-98h] BYREF

  v4 = a2;
  memset_0(v13, 0, 0x58uLL);
  v8 = *((_DWORD *)a1 + 584);
  v13[3] = 128;
  v13[4] = 0x20000;
  v13[0] = ((a3 & 1) << 9) | 0x106;
  v9 = 32;
  if ( a3 )
  {
    v10 = (v8 & 0xC) == 8;
  }
  else
  {
    v10 = (v8 & 3) == 2;
  }
  if ( v10 )
  {
    v9 = 48;
  }
  v11 = (8 * v4) & 0x7FFFFFFFFFFFLL;
  v13[2] = ((v8 & 0x2000 | (4 * (v8 & 0x700))) << 10) | ((v8 & 0x40 | v9) << 12);
  if ( v11 >= 0x40000 )
  {
    LODWORD(v11) = 0x40000;
  }
  v13[5] = v11;
  result = SmProcessCreateRequest(a1, v13, 88, 0);
  if ( (int)result >= 0 )
  {
    *a4 = v13[20];
    return 0LL;
  }
  return result;
}
