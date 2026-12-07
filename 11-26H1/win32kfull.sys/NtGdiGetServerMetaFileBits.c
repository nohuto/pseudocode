/*
 * XREFs of NtGdiGetServerMetaFileBits
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$HmgLockResult@VMETA@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VMETA@@@@QEAA@XZ
 */

__int64 __fastcall NtGdiGetServerMetaFileBits(
        Gre::Base *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v9; // rsi
  unsigned int v11; // edi
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // eax
  _QWORD v17[6]; // [rsp+30h] [rbp-48h] BYREF

  v9 = a2;
  v11 = 0;
  v12 = Gre::Base::Globals(a1);
  LOBYTE(v13) = 21;
  v14 = HmgLock((__int64)v12, (__int64)a1, v13, 0LL);
  HmgLockResult<META>::HmgLockResult<META>((__int64)v17, v14);
  if ( v17[0] )
  {
    v15 = *(_DWORD *)(v17[0] + 24LL);
    if ( v15 == 1599096397 || v15 == 1480934989 )
    {
      v11 = *(_DWORD *)(v17[0] + 40LL);
      if ( (_DWORD)v9 )
      {
        if ( (_DWORD)v9 == v11 )
        {
          GreProbeAndWriteToUntrustedVa(a6, 4LL, v17[0] + 32LL, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a7, 4LL, v17[0] + 36LL, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a4, 4LL, v17[0] + 24LL, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a5, 4LL, v17[0] + 28LL, 4LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a3, v9, v17[0] + 44LL, *(unsigned int *)(v17[0] + 40LL), 1LL);
        }
        else
        {
          v11 = 0;
        }
      }
    }
  }
  HmgLockResult<META>::~HmgLockResult<META>((__int64)v17);
  return v11;
}
