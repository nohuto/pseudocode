/*
 * XREFs of ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 * Callees:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     _GetPointerDeviceType
 */

void __fastcall Edgy::_StoreLastUpDataAndPost(Edgy *this, struct tagEDGY_DATA *a2, __int64 a3)
{
  Edgy *v4; // rdi
  unsigned int v5; // r15d
  unsigned int i; // esi
  __int64 UserSessionState; // rax
  __int64 PointerInfo; // rax
  __int64 v9; // rbx
  int IsLegacyDevice; // r14d
  int PointerDeviceType; // eax
  Edgy **v12; // rax
  Edgy *v13; // [rsp+40h] [rbp-38h]
  __int64 v14[3]; // [rsp+48h] [rbp-30h] BYREF

  v4 = this;
  if ( *((_DWORD *)this + 4) != 2 )
  {
    v5 = *((_DWORD *)a2 + 12);
    for ( i = 0; i < v5; ++i )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3);
      PointerInfo = CTouchProcessor::GetPointerInfo(*(_QWORD *)(UserSessionState + 3248), (__int64)a2, i);
      v9 = PointerInfo;
      if ( PointerInfo )
      {
        if ( (*(_DWORD *)(PointerInfo + 12) & 0x40000) != 0 )
        {
          IsLegacyDevice = Edgy::_IsLegacyDevice(*(Edgy **)(PointerInfo + 16), a2, a3);
          if ( !IsLegacyDevice || *(_DWORD *)v9 == 3 )
          {
            PointerDeviceType = GetPointerDeviceType(*(_QWORD *)(v9 + 16));
            v12 = (Edgy **)Edgy::_HitTestEdgyRegion(
                             v14,
                             (unsigned int *)v4,
                             *(_QWORD *)(v9 + 16),
                             *(_QWORD *)(v9 + 40),
                             PointerDeviceType,
                             IsLegacyDevice);
            this = *v12;
            v13 = v12[2];
            if ( *v12 )
            {
              *((_QWORD *)v4 + 30) = *(_QWORD *)(v9 + 16);
              *((_DWORD *)v4 + 62) = *(_DWORD *)(v9 + 64);
              *((_QWORD *)v4 + 32) = *(_QWORD *)(v9 + 40);
              if ( (_DWORD)v13 == 1 )
              {
                Edgy::_PostEdgyInertia(*((_QWORD *)this + 1), 1u, *((_DWORD *)v4 + 63));
              }
              return;
            }
          }
        }
      }
    }
  }
}
