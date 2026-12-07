/*
 * XREFs of ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callers:
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 * Callees:
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 *     ?InsertCascadedTokenSignal@CFlipExBuffer@@QEAAJ_K@Z
 *     ?InsertCascadedTokenWait@CFlipExBuffer@@QEAAJPEA_K0@Z
 *     ?NotifyFrame@CPresentRate@@QEAAXXZ
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CompositionSurfaceObject::NotifyTokenCompleted(
        CompositionSurfaceObject *this,
        const struct CFlipToken *a2)
{
  int v4; // ebx
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v6; // rcx
  CompositionSurfaceObject *i; // rax
  unsigned __int64 v9; // rbx
  CFlipExBuffer *v10; // rsi
  int inserted; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _OWORD *v14; // rax
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  unsigned __int64 v23; // r8
  __int128 v24; // xmm1
  unsigned __int64 v25; // rdx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rax
  unsigned __int64 v29; // [rsp+30h] [rbp-208h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-200h] BYREF
  _BYTE v31[464]; // [rsp+40h] [rbp-1F8h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  *((_QWORD *)this + 7) = PsGetCurrentThreadId();
  v4 = 0;
  CPresentRate::NotifyFrame((CompositionSurfaceObject *)((char *)this + 96));
  if ( *((_QWORD *)this + 24) )
  {
    if ( *((_DWORD *)this + 40) )
    {
      for ( i = (CompositionSurfaceObject *)*((_QWORD *)this + 18);
            i != (CompositionSurfaceObject *)((char *)this + 144);
            i = *(CompositionSurfaceObject **)i )
      {
        v9 = (unsigned __int64)i - 24;
        if ( *((_QWORD *)i - 1) == *((_QWORD *)a2 + 7) )
        {
          v30 = 0LL;
          v29 = 0LL;
          memset(v31, 0, 0x1C8uLL);
          v10 = CFlipExBuffer::FromBuffer(v9);
          inserted = CFlipExBuffer::InsertCascadedTokenWait(v10, &v30, &v29);
          v4 = inserted;
          if ( inserted >= 0
            || inserted == -1073741267
            && (CFlipExBuffer::DisableCascadedSignaling(v10),
                LOBYTE(v12) = 1,
                v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 32LL))(
                       *((_QWORD *)this + 24),
                       v12),
                v4 >= 0)
            && (v4 = CCompositionSurface::PairBind((CompositionSurfaceObject *)((char *)this + 40), v10), v4 >= 0)
            && (v4 = CFlipExBuffer::InsertCascadedTokenWait(v10, &v30, &v29), v4 >= 0) )
          {
            if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 168LL))(a2) )
            {
              v13 = 3LL;
              v14 = (_OWORD *)((char *)a2 + 120);
              v15 = v31;
              do
              {
                v16 = v14[1];
                *v15 = *v14;
                v17 = v14[2];
                v15[1] = v16;
                v18 = v14[3];
                v15[2] = v17;
                v19 = v14[4];
                v15[3] = v18;
                v20 = v14[5];
                v15[4] = v19;
                v21 = v14[6];
                v15[5] = v20;
                v22 = v14[7];
                v14 += 8;
                v15[6] = v21;
                v15[7] = v22;
                v15 += 8;
                --v13;
              }
              while ( v13 );
              v23 = v29;
              v24 = v14[1];
              v25 = v30;
              *v15 = *v14;
              v26 = v14[2];
              v15[1] = v24;
              v27 = v14[3];
              v28 = *((_QWORD *)v14 + 8);
              v15[2] = v26;
              v15[3] = v27;
              *((_QWORD *)v15 + 8) = v28;
              v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, _BYTE *))(**((_QWORD **)this + 24)
                                                                                                  + 40LL))(
                     *((_QWORD *)this + 24),
                     v25,
                     v23,
                     v31);
              if ( v4 < 0 )
              {
                CFlipExBuffer::InsertCascadedTokenSignal(v10, v29);
              }
            }
          }
          goto LABEL_2;
        }
      }
    }
    v4 = -1073741275;
  }
LABEL_2:
  CurrentThreadId = PsGetCurrentThreadId();
  v6 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v6, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
