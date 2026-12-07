/*
 * XREFs of ?RIMCaptureInjectorIdentity@@YAXPEAURIMDEV@@@Z
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?ReconstructFromDetachedIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@AEBUtagUIPI_INFO@@_NW4Provenance@12@@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 */

void __fastcall RIMCaptureInjectorIdentity(struct RIMDEV *a1)
{
  int *v2; // rdx
  __int64 v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( (*((_DWORD *)a1 + 42) & 0x8000) != 0 )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)v4);
    v2 = (int *)v4;
  }
  else
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::ReconstructFromDetachedIdentity(
      (ULONG_PTR)v5,
      (__int64)a1 + 376,
      *((_DWORD *)a1 + 97) != 0,
      2u);
    v2 = (int *)v5;
  }
  v3 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v6, v2);
  *(_OWORD *)((char *)a1 + 392) = *(_OWORD *)v3;
  *((_DWORD *)a1 + 102) = *(_DWORD *)(v3 + 16);
}
