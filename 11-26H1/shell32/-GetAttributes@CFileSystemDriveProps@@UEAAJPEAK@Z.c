/*
 * XREFs of ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x1801D62E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x1805A2C08 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1805A2C78 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1805A2CA4 (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 *     ?IsSupportingSparseFile@CMountPoint@@QEAAHXZ @ 0x1805A2CD8 (-IsSupportingSparseFile@CMountPoint@@QEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSystemDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  int v4; // ebx
  _QWORD *v5; // r14
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = CMountPoint::IsCompressed(this[3]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[3]) )
    v4 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && (unsigned int)CMountPoint::IsContentIndexed(this[3]) )
    v4 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0 && (unsigned int)CMountPoint::IsSupportingSparseFile(this[3]) )
    v4 |= 8u;
  if ( (*(_BYTE *)a2 & 0x10) != 0 )
  {
    v5 = this + 4;
    if ( this[4]
      || (*v5 = 0LL,
          SHCoCreateInstance(
            0LL,
            &CLSID_RecycleBinManager,
            0LL,
            &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
            (void **)this + 4) >= 0) )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, CMountPoint *, GUID *, __int64 *))(*(_QWORD *)*v5 + 160LL))(
             *v5,
             this[1],
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v8) >= 0 )
      {
        v4 |= 0x10u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  v6 = v4 | 0x20;
  if ( (*(_BYTE *)a2 & 0x20) == 0 )
    v6 = v4;
  *a2 = v6;
  return 0LL;
}
