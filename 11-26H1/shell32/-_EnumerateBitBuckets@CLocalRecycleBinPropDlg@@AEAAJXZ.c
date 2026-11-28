/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1804C25DC
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804C2340 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x1804C1CB0 (--0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z.c)
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x1804C1E4C (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA v2; // rax
  int v3; // esi
  unsigned int i; // ebx
  CRecycleBinData *v5; // rax
  CRecycleBinData *v6; // rax
  CRecycleBinData *v7; // rdi
  struct IRecycleBin *v9; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-38h] BYREF

  v2 = DPA_Create(4);
  *((_QWORD *)this + 7) = v2;
  if ( v2 )
  {
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 6) + 144LL))(*((_QWORD *)this + 6), &v10);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v10; ++i )
      {
        v9 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, struct IRecycleBin **))(**((_QWORD **)this + 6) + 152LL))(
               *((_QWORD *)this + 6),
               i,
               &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v9) >= 0 )
        {
          v5 = (CRecycleBinData *)operator new(0x20uLL);
          if ( v5 )
          {
            v6 = CRecycleBinData::CRecycleBinData(v5, v9);
            v7 = v6;
            if ( v6 )
            {
              if ( DPA_InsertPtr(*((HDPA *)this + 7), 0x7FFFFFFF, v6) == -1 )
                CRecycleBinData::`scalar deleting destructor'(v7);
            }
          }
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
