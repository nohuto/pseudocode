/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&_::Run @ 0x1800B2270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const___::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  Data = v1;
  return RegSetValueExW(*(HKEY *)(v3 + 176), *(LPCWSTR *)(v2 + 8), 0, 4u, (const BYTE *)&Data, 4u);
}
