/*
 * XREFs of __scrt_is_nonwritable_in_current_image @ 0x1802AACAC
 * Callers:
 *     dllmain_crt_process_attach @ 0x1802AA628 (dllmain_crt_process_attach.c)
 * Callees:
 *     <none>
 */

bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _WORD *v2; // rcx
  unsigned __int64 v3; // r9
  _DWORD *v4; // rdx
  _DWORD *v5; // r8
  unsigned __int64 v6; // rcx

  if ( _ImageBase.e_magic != 23117 )
    return 0;
  if ( *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) != 17744 )
    return 0;
  v2 = (WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew);
  if ( *v2 != 523 )
    return 0;
  v3 = a1 - (_QWORD)&_ImageBase;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)((char *)&_ImageBase.e_ip + _ImageBase.e_lfanew));
  v5 = &v4[10 * *(unsigned __int16 *)((char *)&_ImageBase.e_crlc + _ImageBase.e_lfanew)];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 && v4[9] >= 0;
    v4 += 10;
  }
  v4 = 0LL;
  return v4 && v4[9] >= 0;
}
