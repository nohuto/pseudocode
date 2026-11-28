/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18050824C
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180505480 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18050875C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, struct CEndpointMonitor **a2)
{
  __int64 v3; // rdi
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  struct CEndpointMonitor *v9; // r13
  bool v10; // al
  void *v11; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 1);
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, &v14);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(v14, &v15);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 3);
      v7 = 0LL;
      if ( (*(_DWORD *)v6 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v8 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
          v9 = *(struct CEndpointMonitor **)(v8 + 8 * v7);
          (*(void (__fastcall **)(_QWORD *, LPVOID *))(**((_QWORD **)v9 + 2) + 40LL))(*((_QWORD **)v9 + 2), &pv);
          v10 = STRINGS_ARE_EQUAL((const unsigned __int16 *)pv, v15);
          v11 = pv;
          if ( v10 )
            break;
          CoTaskMemFree(pv);
          v6 = *((_QWORD *)this + 3);
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= (*(_DWORD *)v6 & 0xFFFFFFFu) )
            goto LABEL_11;
        }
        *a2 = v9;
        CoTaskMemFree(v11);
      }
    }
LABEL_11:
    CoTaskMemFree(v15);
  }
  if ( !*a2 )
    v5 = -2147467259;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v5;
}
