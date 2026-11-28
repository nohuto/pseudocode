/*
 * XREFs of ?RemoveSection@CTpResponseMessage@@QEAAJPEAVCTpResponseSection@@@Z @ 0x1800CCCF8
 * Callers:
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall CTpResponseMessage::RemoveSection(CTpResponseMessage *this, struct CTpResponseSection *a2)
{
  unsigned int v2; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  _QWORD *v9; // rcx
  _QWORD *v10; // r8
  unsigned int v11; // edx

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 2147943568LL;
  while ( 2 )
  {
    v5 = *((_QWORD *)this + 1);
    v6 = 0LL;
    v7 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= v2 )
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((_QWORD *)this + 5);
      v7 = *((_DWORD *)this + 12);
    }
    while ( v7 < v2 )
    {
      if ( !v5 )
        return 2147614731LL;
      v6 = v5;
      ++v7;
      v5 = *(_QWORD *)(v5 + 8);
    }
    if ( !v5 )
      return 2147614731LL;
    *((_QWORD *)this + 4) = v5;
    *((_QWORD *)this + 5) = v6;
    *((_DWORD *)this + 12) = v7;
    if ( *(struct CTpResponseSection **)v5 != a2 )
    {
      if ( ++v2 < *((_DWORD *)this + 6) )
        continue;
      return 2147943568LL;
    }
    break;
  }
  v9 = (_QWORD *)*((_QWORD *)this + 1);
  v10 = 0LL;
  v11 = 0;
  if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= v2 )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 4);
    v10 = (_QWORD *)*((_QWORD *)this + 5);
    v11 = *((_DWORD *)this + 12);
  }
  while ( v11 < v2 )
  {
    if ( !v9 )
      return 2147614731LL;
    v10 = v9;
    ++v11;
    v9 = (_QWORD *)v9[1];
  }
  if ( !v9 )
    return 2147614731LL;
  *((_QWORD *)this + 4) = v9;
  *((_QWORD *)this + 5) = v10;
  *((_DWORD *)this + 12) = v11;
  if ( v9 == *((_QWORD **)this + 1) )
    *((_QWORD *)this + 1) = v9[1];
  if ( v9 == *((_QWORD **)this + 2) )
    *((_QWORD *)this + 2) = v10;
  if ( v10 )
    v10[1] = v9[1];
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = -1;
  operator delete(v9);
  --*((_DWORD *)this + 6);
  if ( a2 )
    (**(void (__fastcall ***)(struct CTpResponseSection *, __int64))a2)(a2, 1LL);
  return 0LL;
}
