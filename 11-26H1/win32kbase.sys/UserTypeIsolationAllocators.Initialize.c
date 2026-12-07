/*
 * XREFs of ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 * Callers:
 *     ?InitializeUserTypeIsolation@@YA_NXZ
 * Callees:
 *     ??$AllocateAllocator@UtagCURSOR@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagDDECONV@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagKBDFILE@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagSMWP@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagSVR_INSTANCE_INFO@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ??$AllocateAllocator@UtagUMENU@@@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ?Create@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAA_NXZ
 *     ?Initialize@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAA_NXZ
 */

bool __fastcall UserTypeIsolationAllocators::Initialize(UserTypeIsolationAllocators *this)
{
  _QWORD *Pool2; // rax
  void *v3; // rsi
  void *v5; // rax
  void *v6; // rax
  _QWORD *v7; // rax
  void *v8; // rsi
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  void *v12; // rax
  void *v13; // rax
  void *v14; // rax
  void *v15; // rax
  void *v16; // rax
  void *v17; // rax
  _QWORD *v18; // rax
  void *v19; // rsi
  void *v20; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_4;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_BYTE *)Pool2 + 36) = 0;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  if ( !NSInstrumentation::CTypeIsolation<24576,96>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Destroy(v3);
LABEL_4:
    *(_QWORD *)this = 0LL;
    return 0;
  }
  *(_QWORD *)this = v3;
  v5 = NSInstrumentation::CTypeIsolation<36864,144>::Create();
  *((_QWORD *)this + 1) = v5;
  if ( !v5 )
  {
    return 0;
  }
  v6 = NSInstrumentation::CTypeIsolation<40960,160>::Create();
  *((_QWORD *)this + 2) = v6;
  if ( !v6 || !UserTypeIsolationAllocators::AllocateAllocator<tagUMENU>((__int64)this) )
  {
    return 0;
  }
  v7 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_12;
  }
  v7[2] = 0LL;
  v7[3] = 0LL;
  *((_DWORD *)v7 + 8) = 0;
  *((_BYTE *)v7 + 36) = 0;
  v7[1] = v7;
  *v7 = v7;
  if ( !NSInstrumentation::CTypeIsolation<110592,432>::Initialize((__int64)v7) )
  {
    NSInstrumentation::CTypeIsolation<20480,80>::Destroy(v8);
LABEL_12:
    v8 = 0LL;
  }
  *((_QWORD *)this + 4) = v8;
  if ( !v8 )
  {
    return 0;
  }
  v9 = NSInstrumentation::CTypeIsolation<28672,112>::Create();
  *((_QWORD *)this + 5) = v9;
  if ( !v9 )
  {
    return 0;
  }
  if ( !UserTypeIsolationAllocators::AllocateAllocator<tagCURSOR>((__int64)this) )
  {
    return 0;
  }
  if ( !UserTypeIsolationAllocators::AllocateAllocator<tagSMWP>((__int64)this) )
  {
    return 0;
  }
  v10 = NSInstrumentation::CTypeIsolation<28672,112>::Create();
  *((_QWORD *)this + 8) = v10;
  if ( !v10 )
  {
    return 0;
  }
  v11 = NSInstrumentation::CTypeIsolation<20480,80>::Create();
  *((_QWORD *)this + 9) = v11;
  if ( !v11 )
  {
    return 0;
  }
  if ( !UserTypeIsolationAllocators::AllocateAllocator<tagSVR_INSTANCE_INFO>((__int64)this) )
  {
    return 0;
  }
  if ( !UserTypeIsolationAllocators::AllocateAllocator<tagDDECONV>((__int64)this) )
  {
    return 0;
  }
  v12 = NSInstrumentation::CTypeIsolation<20480,80>::Create();
  *((_QWORD *)this + 12) = v12;
  if ( !v12 )
  {
    return 0;
  }
  v13 = NSInstrumentation::CTypeIsolation<20480,160>::Create();
  *((_QWORD *)this + 13) = v13;
  if ( !v13 )
  {
    return 0;
  }
  v14 = NSInstrumentation::CTypeIsolation<20480,160>::Create();
  *((_QWORD *)this + 14) = v14;
  if ( !v14 )
  {
    return 0;
  }
  if ( !UserTypeIsolationAllocators::AllocateAllocator<tagKBDFILE>((__int64)this) )
  {
    return 0;
  }
  v15 = NSInstrumentation::CTypeIsolation<20480,80>::Create();
  *((_QWORD *)this + 16) = v15;
  if ( !v15 )
  {
    return 0;
  }
  v16 = NSInstrumentation::CTypeIsolation<36864,144>::Create();
  *((_QWORD *)this + 17) = v16;
  if ( !v16 )
  {
    return 0;
  }
  v17 = NSInstrumentation::CTypeIsolation<20480,80>::Create();
  *((_QWORD *)this + 18) = v17;
  if ( !v17 )
  {
    return 0;
  }
  v18 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v19 = v18;
  if ( !v18 )
  {
    goto LABEL_31;
  }
  v18[2] = 0LL;
  v18[3] = 0LL;
  *((_DWORD *)v18 + 8) = 0;
  *((_BYTE *)v18 + 36) = 0;
  v18[1] = v18;
  *v18 = v18;
  if ( !NSInstrumentation::CTypeIsolation<86016,1312>::Initialize((__int64)v18) )
  {
    NSInstrumentation::CTypeIsolation<20480,80>::Destroy(v19);
LABEL_31:
    v19 = 0LL;
  }
  *((_QWORD *)this + 19) = v19;
  if ( !v19 )
  {
    return 0;
  }
  v20 = NSInstrumentation::CTypeIsolation<36864,144>::Create();
  *((_QWORD *)this + 20) = v20;
  return v20 != 0;
}
