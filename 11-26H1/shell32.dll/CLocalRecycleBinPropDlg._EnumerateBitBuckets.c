/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callees:
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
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
              {
                CRecycleBinData::`scalar deleting destructor'(v7);
              }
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
