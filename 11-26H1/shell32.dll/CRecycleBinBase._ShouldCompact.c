/*
 * XREFs of ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callees:
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CRecycleBinBase::_ShouldCompact(CRecycleBinBase *this)
{
  unsigned __int64 v2; // rbx
  bool v3; // bl
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  CRecycleBinBase *v6; // [rsp+30h] [rbp-28h]
  HANDLE hFindFile; // [rsp+40h] [rbp-18h]
  unsigned __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v5, this, 64);
  do
  {
    if ( (int)CRecycleBinBaseEnum::NextSizeData((CRecycleBinBaseEnum *)v5, &v8) < 0 )
    {
      break;
    }
    v2 += v8;
  }
  while ( v2 <= *((_QWORD *)this + 11) );
  v3 = v2 > *((_QWORD *)this + 11);
  if ( hFindFile != (HANDLE)-1LL )
  {
    FindClose(hFindFile);
  }
  if ( v6 )
  {
    CRecycleBinBase::Release(v6);
  }
  return v3;
}
