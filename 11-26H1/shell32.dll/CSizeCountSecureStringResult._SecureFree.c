/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ
 * Callers:
 *     ??1CSizeCountSecureStringResult@@QEAA@XZ
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z
 * Callees:
 *     <none>
 */

void __fastcall CSizeCountSecureStringResult::_SecureFree(CSizeCountSecureStringResult *this)
{
  _BYTE *v2; // rcx
  __int64 v3; // rdx

  v2 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = 2LL * *(unsigned int *)this;
    if ( *(_DWORD *)this )
    {
      do
      {
        *v2++ = 0;
        --v3;
      }
      while ( v3 );
    }
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
  *(_DWORD *)this = 0;
}
