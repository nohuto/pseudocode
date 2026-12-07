/*
 * XREFs of ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 * Callers:
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CChannel::Initialize(DirectComposition::CChannel *this)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rbx
  NTSTATUS v4; // edi

  v2 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, sizeof(_ERESOURCE));
    v4 = ExInitializeResourceLite(v3);
    if ( v4 < 0 )
    {
      GreDeleteFastMutex((char *)v3);
    }
    else
    {
      *((_QWORD *)this + 4) = v3;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
