/*
 * XREFs of ?GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z @ 0x1801D3400
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMtPtRemote::GetRemotePath(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r11
  unsigned int v4; // r9d
  __int64 v5; // r8
  unsigned __int16 *v7; // r8

  v3 = a3;
  v4 = -2147467259;
  *a2 = 0;
  v5 = *((_QWORD *)this + 72);
  if ( !*(_DWORD *)(v5 + 180) )
  {
    v7 = *(unsigned __int16 **)(v5 + 160);
    if ( *v7 )
      return (unsigned int)StringCchCopyW(a2, v3, v7);
  }
  return v4;
}
