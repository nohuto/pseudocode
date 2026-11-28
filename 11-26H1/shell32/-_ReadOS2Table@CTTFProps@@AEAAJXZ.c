/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1801EFE44
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180159B20 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x18015A198 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  __int64 result; // rax
  __int16 v3; // cx
  bool v4; // zf
  __int16 v5; // ax
  _WORD v6[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v7; // [rsp+50h] [rbp-58h]
  __int16 v8; // [rsp+58h] [rbp-50h]

  memset_0(v6, 0, 0x60uLL);
  if ( *((_DWORD *)this + 14) > 0x60u )
    return 2147500037LL;
  result = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 13), 0, *((_DWORD *)this + 14), v6);
  if ( (int)result < 0 )
    return result;
  v3 = HIBYTE(v6[0]) | (LOBYTE(v6[0]) << 8);
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v4 = *((_DWORD *)this + 14) == 86;
    }
    else
    {
      if ( v3 != 2 )
      {
        if ( v3 != 3 || *((_DWORD *)this + 14) != 96 )
          return 2147500037LL;
LABEL_14:
        v5 = v8;
        *(_QWORD *)((char *)this + 66) = v7;
        *((_WORD *)this + 37) = v5;
        *((_WORD *)this + 32) = HIBYTE(v6[4]);
        return 0LL;
      }
      v4 = *((_DWORD *)this + 14) == 96;
    }
  }
  else
  {
    v4 = *((_DWORD *)this + 14) == 78;
  }
  if ( v4 )
    goto LABEL_14;
  return 2147500037LL;
}
