/*
 * XREFs of ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 * Callers:
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::RSGetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        const unsigned int *a5)
{
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = *(_QWORD *)this;
  v7 = 2 * *a5;
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(v5 + 88))(
           this,
           a2,
           a3,
           a4,
           &v7);
}
