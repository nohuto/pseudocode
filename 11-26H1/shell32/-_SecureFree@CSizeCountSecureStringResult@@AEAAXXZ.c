/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18027F8EC
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x18027F6C8 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 *     ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x1802BDF18 (--1CSizeCountSecureStringResult@@QEAA@XZ.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1802BDFF0 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1802BEB30 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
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
