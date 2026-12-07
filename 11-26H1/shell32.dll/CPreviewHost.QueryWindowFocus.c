/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z
 *     ?Release@CQueryFocusParams@@UEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  signed int Instance; // ebx
  LPARAM v6; // rdi
  DWORD dwindex[2]; // [rsp+30h] [rbp-28h] BYREF

  Instance = 0;
  *a2 = 0LL;
  if ( this[6] )
  {
    *(_QWORD *)dwindex = 0LL;
    Instance = CQueryFocusParams::CreateInstance((struct CQueryFocusParams **)dwindex);
    if ( Instance >= 0 )
    {
      v6 = *(_QWORD *)dwindex;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)dwindex + 32LL));
      Instance = CRichPreviewThreadData::_PostMessageToBGThread(this[6], 0x407u, 0LL, v6);
      if ( Instance < 0 )
      {
        CQueryFocusParams::Release((CQueryFocusParams *)v6);
      }
      else
      {
        dwindex[0] = 0;
        Instance = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)(v6 + 24), dwindex);
        if ( Instance >= 0 )
        {
          Instance = *(_DWORD *)(v6 + 16);
          *a2 = *(HWND *)(v6 + 8);
        }
      }
      CQueryFocusParams::Release((CQueryFocusParams *)v6);
    }
  }
  return (unsigned int)Instance;
}
