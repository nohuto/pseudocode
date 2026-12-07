/*
 * XREFs of ?GetEdids@EDIDCACHE@DxgMonitor@@UEBAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

__int64 __fastcall DxgMonitor::EDIDCACHE::GetEdids(DxgMonitor::EDIDCACHE *this, struct _D3DKMT_DXGK_DIAGNOSTICS *a2)
{
  unsigned int v4; // r8d
  __int64 i; // r9
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v8; // edx
  char *v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (DxgMonitor::EDIDCACHE *)((char *)this + 616), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  v4 = 0;
  for ( i = 0LL; i != 4; ++i )
  {
    v6 = v4 + 1;
    if ( !*((_QWORD *)this + 19 * i + 1) )
    {
      v6 = v4;
    }
    v4 = v6;
  }
  if ( *(unsigned int *)a2 >= 152 * (unsigned __int64)v6 )
  {
    if ( v6 )
    {
      v8 = 0;
      v9 = (char *)a2 + 4;
      v10 = 0;
      do
      {
        if ( v10 >= 4 )
        {
          break;
        }
        v11 = 152LL * v10;
        if ( *(_QWORD *)((char *)this + v11 + 8) )
        {
          *(_OWORD *)v9 = *(_OWORD *)((char *)this + v11 + 8);
          *((_OWORD *)v9 + 1) = *(_OWORD *)((char *)this + v11 + 24);
          *((_OWORD *)v9 + 2) = *(_OWORD *)((char *)this + v11 + 40);
          *((_OWORD *)v9 + 3) = *(_OWORD *)((char *)this + v11 + 56);
          *((_OWORD *)v9 + 4) = *(_OWORD *)((char *)this + v11 + 72);
          *((_OWORD *)v9 + 5) = *(_OWORD *)((char *)this + v11 + 88);
          *((_OWORD *)v9 + 6) = *(_OWORD *)((char *)this + v11 + 104);
          *((_OWORD *)v9 + 7) = *(_OWORD *)((char *)this + v11 + 120);
          *((_OWORD *)v9 + 8) = *(_OWORD *)((char *)this + v11 + 136);
          *((_QWORD *)v9 + 18) = *(_QWORD *)((char *)this + v11 + 152);
          v9 += 152;
          ++v8;
        }
        ++v10;
      }
      while ( v8 < v4 );
    }
    v7 = 0;
  }
  else
  {
    v7 = 1075707914;
    *(_DWORD *)a2 = 152 * v6;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  return v7;
}
