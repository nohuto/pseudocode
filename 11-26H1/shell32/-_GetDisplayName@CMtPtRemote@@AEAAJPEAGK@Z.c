/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x1800847D4
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x180084A30 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, unsigned __int16 *a2)
{
  __int64 v2; // r8
  unsigned int v3; // r9d
  int v5; // eax
  __int64 v6; // r10
  unsigned int v7; // r11d
  unsigned __int16 *v8; // r8
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  v2 = *((_QWORD *)this + 72);
  v3 = -2147467259;
  v9[0] = 0;
  if ( !*(_DWORD *)(v2 + 180) )
  {
    v8 = *(unsigned __int16 **)(v2 + 160);
    if ( *v8 )
    {
      v5 = StringCchCopyW(v9, 0x104uLL, v8);
      v3 = v5;
      if ( v5 >= 0 )
        return (unsigned int)((__int64 (__fastcall *)(unsigned __int16 *, __int64, _QWORD, _QWORD))PathGetPathDisplayName)(
                               v9,
                               v6,
                               v7,
                               (unsigned int)v5);
    }
  }
  return v3;
}
