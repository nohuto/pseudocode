/*
 * XREFs of ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F8DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::QueryObject(
        CFSFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct ICachedPrivateProfile **a4)
{
  __int64 v6; // rax
  CFSFolder *v7; // rbx
  __int64 v8; // rax

  v6 = OID_PrivateProfile - *(_QWORD *)&a2->Data1;
  if ( OID_PrivateProfile == *(_QWORD *)&a2->Data1 )
    v6 = 0x9709A60E7181F93LL - *(_QWORD *)a2->Data4;
  if ( v6 )
    return 2147500037LL;
  v7 = (CFSFolder *)((char *)this - 160);
  if ( !(unsigned int)CFSFolder::_ShouldCheckDesktopIni((CFSFolder *)((char *)this - 160)) )
    return 2147500037LL;
  v8 = *(_QWORD *)&IID_ICachedPrivateProfile.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&IID_ICachedPrivateProfile.Data1 == *(_QWORD *)&a3->Data1 )
    v8 = *(_QWORD *)IID_ICachedPrivateProfile.Data4 - *(_QWORD *)a3->Data4;
  if ( v8 )
    return 2147500034LL;
  else
    return CFSFolder::_GetDesktopIni(v7, a4);
}
