/*
 * XREFs of ?ResetTokenThread@CSurfaceManager@@QEAAJXZ
 * Callers:
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 *     ?UpdateMmcssPartners@CComposition@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSurfaceManager::ResetTokenThread(CSurfaceManager *this)
{
  signed __int32 v2; // edi
  void *v3; // rcx
  DWORD ThreadId; // ebx
  signed __int32 LastError; // eax

  v2 = 0;
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    if ( v3 != (void *)-1LL )
    {
      ThreadId = GetThreadId(v3);
      if ( GetCurrentThreadId() != ThreadId )
      {
        if ( *((_BYTE *)this + 144) )
        {
          return (unsigned int)-2147467260;
        }
        else
        {
          SetLastError(0);
          if ( !SetEvent(*((HANDLE *)this + 16)) )
          {
            LastError = GetLastError();
            v2 = LastError;
            if ( LastError > 0 )
            {
              v2 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v2 >= 0 )
            {
              v2 = -2003304445;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x61u, 0LL);
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
