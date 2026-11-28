/*
 * XREFs of PciNpemControlInterface_Constructor @ 0x1400872D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciDeviceConstructNpemInterface @ 0x1400870C0 (PciDeviceConstructNpemInterface.c)
 */

__int64 __fastcall PciNpemControlInterface_Constructor(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _WORD *a5)
{
  unsigned __int16 v8; // ax
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  _WORD *v13; // rsi
  int v14; // ecx
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD, _WORD *, __int64 *); // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = 0LL;
  if ( a3 == 1 )
  {
    v8 = 56;
  }
  else
  {
    if ( a3 != 2 )
      return 3221225659LL;
    v8 = 64;
  }
  if ( a4 < v8 )
    return 3221225507LL;
  v10 = a1[27];
  if ( v10 )
  {
    v11 = v10 + 336;
  }
  else
  {
    v12 = a1[26];
    if ( !v12 )
      return 3221225659LL;
    v11 = v12 + 88;
  }
  if ( v11 )
  {
    v13 = a5;
    v14 = PciDeviceConstructNpemInterface((__int64)a1, a4, a3, a5, &v17);
    if ( v14 >= 0 )
      goto LABEL_16;
    v15 = *(_QWORD *)(a1[18] + 176LL);
    if ( v15 )
    {
      v16 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, __int64 *))(v15 + 1080);
      if ( v16 )
      {
        v14 = v16(*(_QWORD *)(v15 + 1040), a4, a3, v13, &v17);
        if ( v14 < 0 )
          return (unsigned int)v14;
LABEL_16:
        *(_QWORD *)(v11 + 8) = v17;
        *((_QWORD *)v13 + 1) = a1;
        return (unsigned int)v14;
      }
    }
  }
  return 3221225659LL;
}
