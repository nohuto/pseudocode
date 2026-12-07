/*
 * XREFs of ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 *     ?ReleaseReference@DXGVAILGUESTOBJECT@@QEAAXXZ
 */

__int64 __fastcall DXGSESSIONDATA::VailGuestConnect(DXGSESSIONDATA *this)
{
  unsigned int v2; // edi
  _EX_RUNDOWN_REF *v3; // rax
  DXGVAILGUESTOBJECT *v4; // rdi
  int v5; // eax
  DXGVAILGUESTOBJECT *v6; // rcx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGSESSIONDATA *)((char *)this + 18920), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  if ( *((_QWORD *)this + 2372) )
  {
    v2 = 0;
    ++*((_DWORD *)this + 4742);
  }
  else
  {
    v3 = (_EX_RUNDOWN_REF *)operator new(0x60uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v4 = (DXGVAILGUESTOBJECT *)v3;
    if ( v3 )
    {
      v3->Count = (ULONG_PTR)this;
      LODWORD(v3[1].Count) = 1;
      v3[3].Count = 0LL;
      v3[4].Count = 0LL;
      v3[5].Count = 0LL;
      LODWORD(v3[6].Count) = 0;
      HIDWORD(v3[6].Ptr) = -1;
      LODWORD(v3[7].Count) = 70;
      v3[9].Count = 0LL;
      v3[10].Count = 0LL;
      v3[11].Count = 0LL;
      ExInitializeRundownProtection(v3 + 8);
      *((_QWORD *)this + 2372) = v4;
      v5 = DXGVAILGUESTOBJECT::Initialize(v4);
      v2 = v5;
      if ( v5 >= 0 )
      {
        *((_DWORD *)this + 4742) = 1;
      }
      else
      {
        WdLogSingleEntry1(3LL, v5);
        v6 = (DXGVAILGUESTOBJECT *)*((_QWORD *)this + 2372);
        WdLogGlobalForLineNumber = 2214;
        DXGVAILGUESTOBJECT::ReleaseReference(v6);
        *((_QWORD *)this + 2372) = 0LL;
      }
    }
    else
    {
      *((_QWORD *)this + 2372) = 0LL;
      v2 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 2228;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  return v2;
}
