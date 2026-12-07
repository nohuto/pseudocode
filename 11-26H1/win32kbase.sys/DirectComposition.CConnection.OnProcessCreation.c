/*
 * XREFs of ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 * Callers:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CConnection::OnProcessCreation(struct DirectComposition::CProcessData *a1)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rbx
  NTSTATUS v4; // esi
  __int64 result; // rax

  v2 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 1935885124LL);
  v3 = v2;
  if ( !v2 )
  {
    v4 = STATUS_NO_MEMORY;
LABEL_5:
    v3 = 0LL;
    goto LABEL_3;
  }
  memset(v2, 0, sizeof(_ERESOURCE));
  v4 = ExInitializeResourceLite(v3);
  if ( v4 < 0 )
  {
    GreDeleteFastMutex((char *)v3);
    goto LABEL_5;
  }
LABEL_3:
  *((_QWORD *)a1 + 4) = v3;
  result = (unsigned int)v4;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  return result;
}
