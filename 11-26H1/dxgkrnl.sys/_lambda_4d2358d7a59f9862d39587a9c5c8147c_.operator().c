/*
 * XREFs of _lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_4d2358d7a59f9862d39587a9c5c8147c____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 */

void __fastcall lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()(unsigned int **a1)
{
  unsigned int v2; // ecx
  int *v3; // rax
  unsigned int v4; // r9d
  HANDLE *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741772 )
  {
    *a1[1] |= 1u;
    DispBrokerClient::ReferencePort((__int64)a1[2], &v5);
    *a1[1] = (v5 != 0LL ? 8 : 0) | *a1[1] & 0xFFFFFFF7;
    v3 = (int *)a1[3];
    if ( *(_QWORD *)v3 )
    {
      v4 = *(_DWORD *)(*(_QWORD *)v3 + 40LL);
    }
    else
    {
      v4 = -1;
    }
    DxgkLogCodePointPacketForSession(105, **(unsigned int **)a1[2], **a1, v4, *a1[1], 0LL);
    DispBrokerClientReference::Assign(&v5, 0LL);
  }
}
