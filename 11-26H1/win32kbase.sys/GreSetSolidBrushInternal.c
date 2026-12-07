/*
 * XREFs of ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 * Callers:
 *     GreSetSolidBrush
 *     hCreateSolidBrushInternal
 *     SetSysColor
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecrementShareReferenceCount
 *     HmgSafeNextObjt
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetSolidBrushInternal(HBRUSH a1, int a2, int a3, int a4)
{
  unsigned int v7; // r12d
  int *v8; // rbx
  unsigned int v9; // eax
  void *v10; // rdi
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  BRUSH *v14; // rcx
  __int64 v15; // rcx
  __int64 SessionState; // rax
  int v18; // ecx
  unsigned int v19; // ecx
  __int64 *v20; // [rsp+20h] [rbp-60h] BYREF
  _ERESOURCE *v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  int *v24[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v25[5]; // [rsp+58h] [rbp-28h] BYREF

  v7 = 0;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v24, a1);
  v8 = v24[0];
  if ( v24[0] )
  {
    v9 = v24[0][10];
    if ( (v9 & 0x10) != 0 && ((v9 & 0x200) == 0 || a4) && ((v9 >> 10) & 1) == a3 )
    {
      v10 = 0LL;
      v11 = -1;
      SEMOBJ<20>::SEMOBJ<20>(&v21);
      if ( v8[2] == 1 || a4 )
      {
        v7 = 1;
        v8[19] = a2;
        HANDLELOCK::HANDLELOCK(&v22, v8, 1);
        if ( v23 )
        {
          if ( v8[2] == 1 )
          {
            if ( v8[25] != -1 )
            {
              v18 = v8[10];
              if ( v18 >= 0 )
              {
                v10 = (void *)*((_QWORD *)v8 + 15);
                v11 = ((unsigned int)v18 >> 30) & 1;
              }
            }
            v8[24] = 0;
            v8[25] = -1;
            if ( a4 )
            {
              v8[10] &= ~0x80000000;
            }
            else
            {
              v8[20] = 7;
              v8[10] = 20;
            }
          }
          else
          {
            v8[26] = -1;
            v19 = 0;
            v8[27] = -1;
            v8[28] = -1;
            v20 = 0LL;
            while ( 1 )
            {
              v19 = HmgSafeNextObjt(v19, 1, &v20);
              if ( !v19 )
              {
                break;
              }
              if ( (int *)v20[164] == v8 )
              {
                *((_DWORD *)v20 + 79) |= 1u;
              }
            }
          }
          HANDLELOCK::vUnlock((HANDLELOCK *)&v22);
        }
        v8[11] = BRUSH::ulGlobalBrushUnique(v14);
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v22);
      }
      SEMOBJ<20>::vUnlock(&v21, v12, v13);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v10, v11);
        }
        *((_QWORD *)v8 + 15) = 0LL;
      }
      v8 = v24[0];
    }
    if ( v8 )
    {
      XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v24);
      SessionState = W32GetSessionState(v15);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v24[0]);
    }
  }
  PopThreadGuardedObject(v25);
  return v7;
}
